/*
 * XREFs of IsBrowserHistoryItem
 * Callers:
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z
 * Callees:
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsBrowserHistoryItem(struct IShellItem *a1)
{
  BOOL v1; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 0;
  v1 = (int)_GetFastValueForItem(a1, &PKEY_History_VisitCount, &pvar) >= 0;
  PropVariantClear(&pvar);
  return v1;
}
