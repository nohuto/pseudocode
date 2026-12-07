/*
 * XREFs of SeAuditProcessExit
 * Callers:
 *     PspExitThread
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset
 *     ObfDereferenceObject
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsReferencePrimaryTokenWithTag
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 */

void __fastcall SeAuditProcessExit(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  signed int AllocatedFullProcessImageName; // eax
  _QWORD *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rdx
  PVOID P[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD Src[132]; // [rsp+38h] [rbp-D0h] BYREF

  P[0] = 0LL;
  v3 = a2;
  memset(Src, 0, 0x418uLL);
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx(a1, P);
  if ( AllocatedFullProcessImageName < 0 )
  {
    SepAuditFailed(AllocatedFullProcessImageName);
  }
  else
  {
    v5 = (_QWORD *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
    LODWORD(Src[2]) = 524423;
    Src[0] = 0x125100000005LL;
    v6 = (__int64 *)v5[19];
    Src[10] = &SeSubsystemName;
    Src[12] = v5[3];
    v7 = *v6;
    Src[20] = *(_QWORD *)(a1 + 1088);
    LODWORD(Src[3]) = 4;
    LODWORD(v6) = *(unsigned __int8 *)(v7 + 1);
    Src[6] = v7;
    Src[7] = 0x2000000001LL;
    Src[11] = 0x800000005LL;
    HIDWORD(Src[3]) = 4 * (_DWORD)v6 + 8;
    Src[26] = P[0];
    Src[15] = 0x40000000ALL;
    HIDWORD(Src[23]) = *(unsigned __int16 *)P[0] + 16;
    Src[16] = v3;
    Src[19] = 0x80000000BLL;
    LODWORD(Src[23]) = 2;
    LODWORD(Src[1]) = 6;
    SepAdtLogAuditRecord(Src);
    ObfDereferenceObject(v5);
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
}
