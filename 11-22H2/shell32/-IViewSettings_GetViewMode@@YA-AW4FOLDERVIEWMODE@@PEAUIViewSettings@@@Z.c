/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D49EC
 * Callers:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1800077C0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x180050F90 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180053A30 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x18005E9D0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800747C4 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800B4870 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x1800DA490 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1801B1BD0 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801B2F54 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801B34BE (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18036CD3C (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036D5E0 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x18036E1D0 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036EE80 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x180373540 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18037A918 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F97C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180380A74 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x180380ABC (-_IsReportView@CDefView@@AEAAHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1803835B0 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1803849E0 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800E0AD0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  unsigned int v2; // ebx
  int v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v3 = 0;
  v10 = 1;
  v4 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, int *))(*(_QWORD *)a1 + 40LL))(a1, &v10);
    v4 = v10;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v8 = v6 - 1;
      if ( !v8 )
        goto LABEL_8;
      v9 = v8 - 1;
      if ( !v9 )
        return 3;
      if ( v9 == 1 )
      {
        return 8;
      }
      else
      {
LABEL_8:
        v10 = 0;
        if ( a1 )
        {
          (*(void (__fastcall **)(struct IViewSettings *, int *))(*(_QWORD *)a1 + 64LL))(a1, &v10);
          v3 = v10;
        }
        if ( (v3 & 0x20020) == 0 && IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
          return 2;
      }
    }
    else
    {
      return 6;
    }
  }
  else
  {
    return 4;
  }
  return v2;
}
