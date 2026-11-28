/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C003E87C
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C02A7220 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C003E734 (DeinitSubjectWithTokenPointer.c)
 *     InitSubjectByTokenPointer @ 0x1C003E7E2 (InitSubjectByTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C006F718 (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(struct _SECURITY_SUBJECT_CONTEXT *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext(v5, a2);
    DeinitSubjectWithTokenPointer((__int64)v5);
    return EnterpriseContext;
  }
  return result;
}
