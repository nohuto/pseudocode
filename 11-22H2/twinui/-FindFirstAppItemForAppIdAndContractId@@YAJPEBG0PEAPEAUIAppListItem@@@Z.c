/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180404D10
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180325E58 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180404A44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180404FD4 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180408410 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  int v6; // esi
  void *v7; // rdi
  unsigned int v8; // r14d
  __int64 (__fastcall *v9)(void *, _QWORD, GUID *, struct IExtensionListItem **); // rbx
  int AppIdForExtensionListItem; // eax
  WCHAR *v11; // rbx
  void *v13; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  struct IExtensionListItem *v16; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v13);
  v6 = CExtensionList::CreateInstance(a2, 0LL, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v13);
  if ( v6 >= 0 )
  {
    v7 = v13;
    v8 = 0;
    v6 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v15);
    if ( v6 >= 0 )
    {
      while ( v8 < v15 )
      {
        v16 = 0LL;
        v9 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v7 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        v6 = v9(v7, v8, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v16);
        if ( v6 >= 0 )
        {
          lpString1 = 0LL;
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(v16, (unsigned __int16 **)&lpString1);
          v11 = (WCHAR *)lpString1;
          v6 = AppIdForExtensionListItem;
          if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          {
            v6 = _MapExtensionToAppItem(v16, 0LL, a3);
            if ( v6 >= 0 )
            {
              CoTaskMemFree(v11);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
              break;
            }
          }
          CoTaskMemFree(v11);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        ++v8;
        if ( v6 < 0 )
          goto LABEL_14;
      }
      if ( !*a3 )
        v6 = -2147467259;
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v6;
}
