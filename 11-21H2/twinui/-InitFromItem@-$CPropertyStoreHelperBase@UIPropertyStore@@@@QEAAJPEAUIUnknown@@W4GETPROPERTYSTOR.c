/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA3A8
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1800EA7E8 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801B9FC4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x180256BB4 (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037D3F4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?_ValidateApplication@@YAJPEBG@Z @ 0x1803800A0 (-_ValidateApplication@@YAJPEBG@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180407898 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409144 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409BE0 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409CB8 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18040A19C (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180413920 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180413EB4 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180413F88 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x18042D078 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v8 = (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, GUID *, __int64))(*(_QWORD *)v10 + 80LL))(
           v10,
           a4,
           a5,
           a3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
