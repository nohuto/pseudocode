/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18026B7AC
 * Callers:
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801066A0 (-GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180106CA0 (-SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180076E04 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18026A898 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x18026BBA8 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180271C64 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  const unsigned __int16 *v6; // rdx
  int AppIdForExtensionListItem; // ebx
  unsigned int v8; // esi
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  void *v12; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  struct IExtensionListItem *v15; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  AppIdForExtensionListItem = CExtensionList::CreateInstance(a2, v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v12);
  if ( AppIdForExtensionListItem >= 0 )
  {
    v14 = 0;
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
    v8 = 0;
    while ( AppIdForExtensionListItem >= 0 )
    {
      if ( v8 >= v14 )
        goto LABEL_12;
      v9 = v12;
      v15 = 0LL;
      v10 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v12 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      AppIdForExtensionListItem = v10(v9, v8, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v15);
      if ( AppIdForExtensionListItem >= 0 )
      {
        lpString1 = 0LL;
        AppIdForExtensionListItem = GetAppIdForExtensionListItem(v15, (unsigned __int16 **)&lpString1);
        if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        {
          AppIdForExtensionListItem = _MapExtensionToAppItem(v15, 0LL, a3);
          if ( AppIdForExtensionListItem >= 0 )
          {
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpString1);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_12:
            if ( !*a3 )
              AppIdForExtensionListItem = -2147467259;
            break;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpString1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      ++v8;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)AppIdForExtensionListItem;
}
