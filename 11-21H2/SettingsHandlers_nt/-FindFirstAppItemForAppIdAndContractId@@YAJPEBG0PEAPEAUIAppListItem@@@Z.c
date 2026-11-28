/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801E8390
 * Callers:
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800AA620 (-GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AADF0 (-SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E6EE8 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801E8814 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801EF7B8 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  const unsigned __int16 *v6; // rdx
  int AppIdForExtensionListItem; // edi
  unsigned int v8; // esi
  bool i; // sf
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  WCHAR *v12; // rbx
  void *v14; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+40h] BYREF
  struct IExtensionListItem *v17; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
  AppIdForExtensionListItem = CExtensionList::CreateInstance(a2, v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v14);
  if ( AppIdForExtensionListItem >= 0 )
  {
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v16);
    v8 = 0;
    for ( i = AppIdForExtensionListItem < 0; !i; i = AppIdForExtensionListItem < 0 )
    {
      if ( v8 >= v16 )
        goto LABEL_12;
      v17 = 0LL;
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v14 + 32LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
      AppIdForExtensionListItem = v11(v10, v8, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v17);
      if ( AppIdForExtensionListItem >= 0 )
      {
        lpString1 = 0LL;
        AppIdForExtensionListItem = GetAppIdForExtensionListItem(v17, (unsigned __int16 **)&lpString1);
        v12 = (WCHAR *)lpString1;
        if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        {
          AppIdForExtensionListItem = _MapExtensionToAppItem(v17, 0LL, a3);
          if ( AppIdForExtensionListItem >= 0 )
          {
            CoTaskMemFree(v12);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
LABEL_12:
            if ( !*a3 )
              AppIdForExtensionListItem = -2147467259;
            break;
          }
        }
        CoTaskMemFree(v12);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
      ++v8;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
  return (unsigned int)AppIdForExtensionListItem;
}
