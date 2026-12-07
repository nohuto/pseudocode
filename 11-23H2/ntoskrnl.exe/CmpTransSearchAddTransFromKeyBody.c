/*
 * XREFs of CmpTransSearchAddTransFromKeyBody
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmpQueryKeySecurity
 *     CmpSetKeySecurity
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRenameKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     NtDeleteKey
 * Callees:
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 */

__int64 __fastcall CmpTransSearchAddTransFromKeyBody(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v5; // rax
  _EX_RUNDOWN_REF *v6; // rcx
  __int64 result; // rax
  __int64 Count; // r8
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  if ( !v3 && !*(_QWORD *)(a1 + 64) )
  {
    return 3222863874LL;
  }
  v5 = *(_QWORD *)(a1 + 8) ^ 1LL;
  if ( (*(_QWORD *)(a1 + 8) & 1) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
  }
  v6 = *(_EX_RUNDOWN_REF **)(v5 + 32);
  if ( (v3 & 1) != 0 )
  {
    result = CmpTransSearchAddLightWeightTrans(*(_QWORD *)(a1 + 56), *(_QWORD *)(v5 + 32), 0, &v9);
  }
  else
  {
    Count = v6[519].Count;
    if ( !Count )
    {
      return 3222863877LL;
    }
    result = CmpTransSearchAddTrans(*(_QWORD *)(a1 + 56), *(void **)(a1 + 64), Count, v6, 0, &v9);
  }
  if ( (int)result >= 0 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
