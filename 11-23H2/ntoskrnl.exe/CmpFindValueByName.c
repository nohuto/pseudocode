/*
 * XREFs of CmpFindValueByName
 * Callers:
 *     CmpAddDriverToList
 *     CmpFindControlSet
 *     CmpFindTagIndex
 *     CmpGetStateSepKeysRedirectionPathValue
 *     CmpGetSystemControlValues
 *     CmpIsLoadType
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpPreserveSystemHiveData
 *     CmpSortDriverList
 *     CmQueryMultipleValueKey
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     CmpFindNameInList
 */

__int64 __fastcall CmpFindValueByName(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  CmpFindNameInList(a1, (unsigned int *)(a2 + 36), a3, 0, 0LL, &v4);
  return v4;
}
