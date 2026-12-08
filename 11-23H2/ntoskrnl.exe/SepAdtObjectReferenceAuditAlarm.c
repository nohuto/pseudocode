/*
 * XREFs of SepAdtObjectReferenceAuditAlarm
 * Callers:
 *     SeObjectReferenceAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepQueryNameString
 *     SepQueryTypeString
 */

void __fastcall SepAdtObjectReferenceAuditAlarm(
        char *a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        unsigned int a3,
        char a4)
{
  PVOID v4; // rdi
  _QWORD *ClientToken; // r14
  _QWORD *PrimaryToken; // rbx
  __int64 *v10; // rax
  __int64 v11; // r13
  __int64 v12; // rbx
  signed int TypeString; // esi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int16 *v18; // [rsp+30h] [rbp-D8h] BYREF
  PVOID P; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD Src[132]; // [rsp+48h] [rbp-C0h] BYREF

  P = 0LL;
  v4 = 0LL;
  ClientToken = a2->ClientToken;
  PrimaryToken = a2->PrimaryToken;
  v18 = 0LL;
  if ( ClientToken )
  {
    v10 = (__int64 *)ClientToken[19];
  }
  else
  {
    v10 = (__int64 *)PrimaryToken[19];
  }
  v11 = *v10;
  v12 = PrimaryToken[3];
  memset(Src, 0, 0x418uLL);
  Src[0] = 0x125300000003LL;
  LODWORD(Src[2]) = 524409;
  if ( !a4 )
  {
    WORD1(Src[2]) = 16;
  }
  TypeString = SepQueryNameString(a1, &P);
  if ( TypeString >= 0 )
  {
    TypeString = SepQueryTypeString((__int64)a1, (PVOID *)&v18);
    if ( TypeString < 0 )
    {
      v4 = v18;
    }
    else
    {
      v14 = *(unsigned __int8 *)(v11 + 1);
      LODWORD(Src[3]) = 4;
      Src[6] = v11;
      Src[11] = 0x800000005LL;
      HIDWORD(Src[3]) = 4 * v14 + 8;
      Src[10] = &SeSubsystemName;
      Src[7] = 0x2000000001LL;
      if ( ClientToken )
      {
        Src[12] = ClientToken[3];
      }
      else
      {
        Src[12] = v12;
      }
      v4 = v18;
      if ( v18 )
      {
        v15 = *v18;
        LODWORD(Src[15]) = 1;
        HIDWORD(Src[15]) = v15 + 16;
        Src[18] = v18;
      }
      if ( P )
      {
        v16 = *(unsigned __int16 *)P;
        LODWORD(Src[19]) = 1;
        HIDWORD(Src[19]) = v16 + 16;
        Src[22] = P;
      }
      Src[24] = a3;
      Src[28] = a3;
      Src[32] = a2->ProcessAuditId;
      Src[23] = 0x400000007LL;
      Src[25] = 3LL;
      Src[27] = 0x40000000ALL;
      Src[31] = 0x80000000BLL;
      LODWORD(Src[1]) = 8;
      SepAdtLogAuditRecord(Src);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( TypeString < 0 )
  {
    SepAuditFailed(TypeString);
  }
}
