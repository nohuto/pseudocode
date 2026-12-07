/*
 * XREFs of ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsSearchOnlyLocation(struct ILocationDescription *a1, struct IPropertyStore *a2)
{
  __int64 (__fastcall *v3)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  PROPERTYKEY v7; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+70h] [rbp+10h] BYREF

  wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v9, a2);
  v3 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = v3(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v9);
  v5 = 0;
  if ( v4 >= 0 )
  {
    pvar.vt = 0;
    v7 = PKEY_IsSearchOnlyItem;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v9, (__int64)&v7, &pvar) >= 0
      && pvar.vt == 11 )
    {
      LOBYTE(v5) = pvar.iVal == -1;
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v9);
  return v5;
}
