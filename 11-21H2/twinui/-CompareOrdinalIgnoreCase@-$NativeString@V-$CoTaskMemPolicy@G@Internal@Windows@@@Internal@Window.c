/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18019C9A4
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18019D200 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x18019EAE0 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801A2550 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801B93A4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801B93A4.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801B9FC4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801BB378 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801BB528 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801BB72C (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18032AB94 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803979A8 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x1803F73D4 (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18040A19C (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x18040A368 (PCSetting--s_IsSettingItem.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v4; // rax
  const WCHAR *v5; // rcx
  int v6; // r9d

  v3 = &pszDefault;
  v4 = a1[1];
  v5 = *a1;
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
    a2 = &pszDefault;
  if ( v4 == (const WCHAR *)-1LL )
  {
    if ( v5 )
    {
      do
        v4 = (const WCHAR *)((char *)v4 + 1);
      while ( v5[(_QWORD)v4] );
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  if ( v5 )
    v3 = v5;
  return CompareStringOrdinal(v3, (int)v4, a2, v6, 1);
}
