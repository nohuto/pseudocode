/*
 * XREFs of ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     PropVariantToIDList
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        LPITEMIDLIST *a3)
{
  int FailIf; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v6, &pvar);
  if ( FailIf < 0 )
  {
    *a3 = 0LL;
  }
  else
  {
    FailIf = PropVariantToIDList(&pvar.vt, a3);
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
