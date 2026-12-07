/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 * Callers:
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z
 *     PCSetting::s_IsSettingItem
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v5; // rax
  int v6; // r11d
  const WCHAR *v7; // rcx

  v3 = &pszDefault;
  v5 = a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
  {
    a2 = &pszDefault;
  }
  if ( v5 == (const WCHAR *)-1LL )
  {
    v7 = *a1;
    if ( v7 )
    {
      do
      {
        v5 = (const WCHAR *)((char *)v5 + 1);
      }
      while ( v7[(_QWORD)v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
  {
    v3 = *a1;
  }
  return CompareStringOrdinal(v3, (int)v5, a2, v6, 1);
}
