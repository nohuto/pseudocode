/*
 * XREFs of WfpAleVerifyIdentitiesEqual
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame
 *     IPsecComparePeerImpTokens
 *     IPsecCompareTokens
 * Callees:
 *     WfpAleAcquireTokenInformation
 *     WfpAleDecrementWaitRef
 *     WfpAleIsSystemSid
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(unsigned __int8 *a1, unsigned __int8 *a2, char a3, BOOLEAN *a4)
{
  ULONG_PTR *v5; // rbx
  __int64 v8; // rax
  ULONG_PTR *v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rax
  BOOLEAN v12; // al
  ULONG_PTR *v14; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR *v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, &v14);
  v9 = v14;
  v10 = v8;
  if ( !v8 )
  {
    v11 = WfpAleAcquireTokenInformation(a2, &v15);
    v5 = v15;
    v10 = v11;
    if ( !v11 )
    {
      v12 = RtlEqualSid(**(PSID **)(v9[26] + 8), **(PSID **)(v15[26] + 8));
      *a4 = v12;
      if ( a3 )
      {
        if ( !v12
          && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(v9[26] + 8))
          && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(v5[26] + 8)) )
        {
          *a4 = 1;
        }
      }
    }
  }
  if ( v9 )
  {
    WfpAleDecrementWaitRef((__int64)(v9 + 4));
  }
  if ( v5 )
  {
    WfpAleDecrementWaitRef((__int64)(v5 + 4));
  }
  return v10;
}
