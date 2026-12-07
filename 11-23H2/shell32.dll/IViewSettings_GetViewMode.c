/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?_IsReportView@CDefView@@AEAAHXZ
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z
 *     ?IsViewSorted@CDefView@@UEAAHXZ
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  unsigned int LogicalImageSize; // eax
  int v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v3 = 0;
  v11 = 1;
  v4 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, int *))(*(_QWORD *)a1 + 40LL))(a1, &v11);
    v4 = v11;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v8 = v6 - 1;
      if ( !v8 )
      {
        goto LABEL_8;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        return 3;
      }
      if ( v9 == 1 )
      {
        return 8;
      }
      else
      {
LABEL_8:
        v11 = 0;
        if ( a1 )
        {
          (*(void (__fastcall **)(struct IViewSettings *, int *))(*(_QWORD *)a1 + 64LL))(a1, &v11);
          v3 = v11;
        }
        if ( (v3 & 0x20020) == 0 )
        {
          LogicalImageSize = IViewSettings_GetLogicalImageSize(a1);
          if ( LogicalImageSize <= 0x20 )
          {
            return 2;
          }
        }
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
