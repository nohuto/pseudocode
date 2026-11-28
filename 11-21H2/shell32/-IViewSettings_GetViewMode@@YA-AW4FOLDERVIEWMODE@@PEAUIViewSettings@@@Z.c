/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170
 * Callers:
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x180026E80 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180032EC0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18004E2C0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005F030 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B7924 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x1800E33C0 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x1800E37C0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x180163790 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180226114 (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180226DB0 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x1802275D0 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180228AA0 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18022E650 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1802373E4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1802382D4 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18023E0B0 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18023F124 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18023F190 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x18023F21C (-_IsReportView@CDefView@@AEAAHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180241DF4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802432D0 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x18005C240 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18005C280 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  FOLDERLOGICALVIEWMODE v2; // edi
  enum FOLDERLOGICALVIEWMODE v3; // ecx
  enum FOLDERVIEWMODE v4; // ebx
  FOLDERLOGICALVIEWMODE v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = FLVM_FIRST;
  v6 = FLVM_FIRST;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, FOLDERLOGICALVIEWMODE *))(*(_QWORD *)a1 + 40LL))(a1, &v6);
    v3 = v6;
  }
  v4 = ViewModeFromLogicalViewMode(v3);
  if ( v4 == FVM_FIRST )
  {
    v6 = 0;
    if ( a1 )
    {
      (*(void (__fastcall **)(struct IViewSettings *, FOLDERLOGICALVIEWMODE *))(*(_QWORD *)a1 + 64LL))(a1, &v6);
      v2 = v6;
    }
    if ( (v2 & 0x20020) == 0 && IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
      return 2;
  }
  return (unsigned int)v4;
}
