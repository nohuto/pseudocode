/*
 * XREFs of EfspPostCreateGetUserInformation @ 0x1C0299A84
 * Callers:
 *     EfsFilePostCreate @ 0x1C0299210 (EfsFilePostCreate.c)
 * Callees:
 *     SrpGetEnterpriseContext @ 0x1C003CB44 (SrpGetEnterpriseContext.c)
 *     SrpGetEvaluationFlags @ 0x1C006CF30 (SrpGetEvaluationFlags.c)
 */

__int64 __fastcall EfspPostCreateGetUserInformation(__int64 a1, _QWORD *a2, PVOID *a3, _QWORD *a4, _QWORD *a5, int *a6)
{
  __int64 v6; // rbx
  void *v11; // rsi
  int EnterpriseContext; // ecx
  int v13; // ebp
  int EvaluationFlags; // eax
  int *v15; // rax
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  PVOID TokenInformation; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF

  v6 = 0LL;
  TokenInformation = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v11 = *(void **)a1;
  EnterpriseContext = 0;
  if ( v11 )
  {
    v13 = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v11 = *(void **)(a1 + 16);
    v13 = 2;
    if ( !v11 )
      goto LABEL_7;
  }
  EnterpriseContext = SeQueryInformationToken(v11, TokenUser, &TokenInformation);
  if ( EnterpriseContext >= 0 )
  {
    EnterpriseContext = SrpGetEnterpriseContext((struct _SECURITY_SUBJECT_CONTEXT *)a1, (__int64)&v19);
    if ( EnterpriseContext >= 0 )
    {
      EvaluationFlags = SrpGetEvaluationFlags((struct _SECURITY_SUBJECT_CONTEXT *)a1, &v17);
      v6 = v17;
      EnterpriseContext = EvaluationFlags;
    }
  }
LABEL_7:
  *a3 = TokenInformation;
  v15 = a6;
  *a2 = v11;
  *v15 = v13;
  *a4 = v19;
  *a5 = v6;
  return (unsigned int)EnterpriseContext;
}
