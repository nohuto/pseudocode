/*
 * XREFs of EfspPostCreateGetUserInformation @ 0x1C02A73C0
 * Callers:
 *     EfsFilePostCreate @ 0x1C02A6B40 (EfsFilePostCreate.c)
 * Callees:
 *     SrpGetEnterpriseContext @ 0x1C003E83C (SrpGetEnterpriseContext.c)
 *     SrpGetEvaluationFlags @ 0x1C006FF7C (SrpGetEvaluationFlags.c)
 */

__int64 __fastcall EfspPostCreateGetUserInformation(__int64 a1, _QWORD *a2, PVOID *a3, _QWORD *a4, _QWORD *a5, int *a6)
{
  void *v6; // rsi
  __int64 v7; // rbx
  int EnterpriseContext; // r10d
  int v13; // ebp
  int EvaluationFlags; // eax
  int *v15; // rax
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+70h] [rbp+18h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v6 = *(void **)a1;
  v7 = 0LL;
  TokenInformation = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  EnterpriseContext = 0;
  if ( v6 )
  {
    v13 = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = *(void **)(a1 + 16);
    v13 = 2;
    if ( !v6 )
      goto LABEL_7;
  }
  EnterpriseContext = SeQueryInformationToken(v6, TokenUser, &TokenInformation);
  if ( EnterpriseContext >= 0 )
  {
    EnterpriseContext = SrpGetEnterpriseContext((struct _SECURITY_SUBJECT_CONTEXT *)a1, (__int64)&v19);
    if ( EnterpriseContext >= 0 )
    {
      EvaluationFlags = SrpGetEvaluationFlags((struct _SECURITY_SUBJECT_CONTEXT *)a1, &v17);
      v7 = v17;
      EnterpriseContext = EvaluationFlags;
    }
  }
LABEL_7:
  *a3 = TokenInformation;
  v15 = a6;
  *a2 = v6;
  *v15 = v13;
  *a4 = v19;
  *a5 = v7;
  return (unsigned int)EnterpriseContext;
}
