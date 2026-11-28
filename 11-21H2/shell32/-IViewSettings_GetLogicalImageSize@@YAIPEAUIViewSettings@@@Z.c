/*
 * XREFs of ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18005C280
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180032EC0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005F030 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B7924 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800BB930 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800EC89C (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18022E650 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1802382D4 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802432D0 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_GetLogicalImageSize(struct IViewSettings *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v2);
    return v2;
  }
  return result;
}
