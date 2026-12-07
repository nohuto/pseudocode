/*
 * XREFs of SepAdtPrivilegedServiceAuditAlarm
 * Callers:
 *     NtPrivilegedServiceAuditAlarm
 *     SePrivilegedServiceAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepAdtAuditPrivilegeUseWithContext
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 */

void __fastcall SepAdtPrivilegedServiceAuditAlarm(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        const int *a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        char a7)
{
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // esi
  __int64 *v11; // rax
  __int64 v12; // r13
  const int *v13; // r12
  __int64 v14; // rbx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  PVOID P; // [rsp+40h] [rbp-C8h] BYREF
  const int *v22; // [rsp+48h] [rbp-C0h]
  struct _LIST_ENTRY *Flink; // [rsp+50h] [rbp-B8h]
  _QWORD Src[132]; // [rsp+58h] [rbp-B0h] BYREF

  v22 = a2;
  P = 0LL;
  LOWORD(v20) = 0;
  if ( SepAdtAuditPrivilegeUseWithContext(a6, a7, a7 == 0, a1, &v20) )
  {
    CurrentThreadProcess = PsGetCurrentThreadProcess();
    Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
    AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
    if ( AllocatedFullProcessImageName >= 0 )
    {
      if ( a4 )
      {
        v11 = *(__int64 **)(a4 + 152);
      }
      else
      {
        v11 = *(__int64 **)(a5 + 152);
      }
      v12 = *v11;
      v13 = &SeSubsystemName;
      v14 = *(_QWORD *)(a5 + 24);
      if ( v22 )
      {
        v13 = v22;
      }
      memset(Src, 0, 0x418uLL);
      Src[0] = 0x124100000004LL;
      LOWORD(Src[2]) = v20;
      WORD1(Src[2]) = 8;
      if ( !a7 )
      {
        WORD1(Src[2]) = 16;
      }
      v15 = *(unsigned __int8 *)(v12 + 1);
      LODWORD(Src[3]) = 4;
      v16 = *(unsigned __int16 *)v13 + 16;
      Src[6] = v12;
      LODWORD(Src[7]) = 1;
      HIDWORD(Src[3]) = 4 * v15 + 8;
      HIDWORD(Src[7]) = v16;
      Src[10] = v13;
      Src[11] = 0x800000005LL;
      if ( a4 )
      {
        Src[12] = *(_QWORD *)(a4 + 24);
      }
      else
      {
        Src[12] = v14;
      }
      LODWORD(Src[15]) = 1;
      HIDWORD(Src[15]) = v16;
      Src[18] = v13;
      if ( a3 )
      {
        v17 = *a3;
        LODWORD(Src[19]) = 1;
        HIDWORD(Src[19]) = v17 + 16;
        Src[22] = a3;
      }
      if ( a6 )
      {
        v18 = *a6;
        if ( *a6 )
        {
          LODWORD(Src[23]) = 8;
          Src[26] = a6;
          HIDWORD(Src[23]) = 12 * v18 + 8;
        }
      }
      Src[28] = Flink;
      Src[34] = P;
      v19 = *(unsigned __int16 *)P + 16;
      Src[27] = 0x80000000BLL;
      HIDWORD(Src[31]) = v19;
      LODWORD(Src[31]) = 2;
      LODWORD(Src[1]) = 8;
      SepAdtLogAuditRecord(Src);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( AllocatedFullProcessImageName < 0 )
    {
      SepAuditFailed(AllocatedFullProcessImageName);
    }
  }
}
