/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803363D8
 * Callers:
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180336A00 (-Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000F7DC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180281AF4 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180336344 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellItemPropertyStoreHelper::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int FailIf; // ebx
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  pvar.vt = 0;
  v9 = *(_OWORD *)a2;
  v10 = *(_DWORD *)(a2 + 16);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 13 )
    {
      FailIf = wil::PropVariant::GetObjectW((wil::PropVariant *)&pvar, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    }
    else
    {
      v9 = *(_OWORD *)a2;
      v10 = *(_DWORD *)(a2 + 16);
      FailIf = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(a1, &v9, (LPITEMIDLIST *)&pidl);
      if ( FailIf >= 0 )
      {
        FailIf = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
