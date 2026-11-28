/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180401FE4
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18032E700 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180401D28 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180402298 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180405744 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  int AppIdForExtensionListItem; // esi
  void *v7; // rdi
  unsigned int v8; // r14d
  __int64 (__fastcall *v9)(void *, _QWORD, GUID *, struct IExtensionListItem **); // rbx
  WCHAR *v10; // rbx
  void *v12; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  struct IExtensionListItem *v15; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v12);
  AppIdForExtensionListItem = CExtensionList::CreateInstance(a2, 0LL, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v12);
  if ( AppIdForExtensionListItem >= 0 )
  {
    v7 = v12;
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
    v8 = 0;
    if ( AppIdForExtensionListItem >= 0 )
    {
      while ( v8 < v14 )
      {
        v15 = 0LL;
        v9 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v7 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        AppIdForExtensionListItem = v9(v7, v8, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v15);
        if ( AppIdForExtensionListItem >= 0 )
        {
          lpString1 = 0LL;
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(v15, (unsigned __int16 **)&lpString1);
          v10 = (WCHAR *)lpString1;
          if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          {
            AppIdForExtensionListItem = _MapExtensionToAppItem(v15, 0LL, a3);
            if ( AppIdForExtensionListItem >= 0 )
            {
              CoTaskMemFree(v10);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
              break;
            }
          }
          CoTaskMemFree(v10);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        ++v8;
        if ( AppIdForExtensionListItem < 0 )
          goto LABEL_14;
      }
      if ( !*a3 )
        AppIdForExtensionListItem = -2147467259;
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v12);
  return (unsigned int)AppIdForExtensionListItem;
}
