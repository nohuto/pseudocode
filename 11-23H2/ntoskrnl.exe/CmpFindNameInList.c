/*
 * XREFs of CmpFindNameInList
 * Callers:
 *     CmEnumerateValueKeyFromMergedView
 *     CmpFindValueByName
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmQueryMultipleValueKey
 * Callees:
 *     CmpFindNameInListWithStatus
 */

bool __fastcall CmpFindNameInList(ULONG_PTR a1, unsigned int *a2, __int64 a3, int a4, unsigned int *a5, _DWORD *a6)
{
  int NameInListWithStatus; // eax

  NameInListWithStatus = CmpFindNameInListWithStatus(a1, a2, a3, a4, a5, a6);
  return (int)(NameInListWithStatus + 0x80000000) < 0 || NameInListWithStatus == -1073741772;
}
