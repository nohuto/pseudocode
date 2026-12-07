/*
 * XREFs of ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 * Callers:
 *     ?evaluate@_tip_RemoteSessionOnStateChangedTipTest@@QEAAXXZ
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z
 *     ?LaunchBootToCloudAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?ShouldShowEmojiTipsOnHotKey@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAE@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _anonymous_namespace_::IsAppInBlackList
 *     _anonymous_namespace_::IsCurrentProcessExplorer
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

char __fastcall std::wstring::_Equal(char *a1, char *a2)
{
  __int64 v2; // rax
  char v3; // r11
  __int64 v4; // r8

  v2 = -1LL;
  v3 = 0;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)&a2[2 * v2] );
  v4 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
  {
    a1 = *(char **)a1;
  }
  if ( v4 == v2 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(a1, a2, v4) )
  {
    return 1;
  }
  return v3;
}
