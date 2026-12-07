/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 * Callees:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  int v5; // eax
  int FailIf; // ebx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)(a2 + 16);
  v12 = *(_OWORD *)a2;
  v13 = v5;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v12, &pvar);
  if ( FailIf < 0 )
  {
    *a4 = 0LL;
  }
  else
  {
    FailIf = CPropVariant::GetObjectW((CPropVariant *)&pvar, a3, a4);
  }
  PropVariantClear(&pvar);
  if ( FailIf < 0 )
  {
    v10 = *(_DWORD *)(a2 + 16);
    v12 = *(_OWORD *)a2;
    v13 = v10;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
               a1,
               &v12,
               (struct _ITEMIDLIST **)&pidl);
    if ( FailIf >= 0 )
    {
      FailIf = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)FailIf;
}
