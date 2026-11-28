/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1801E21F4
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1801E21F4 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180375D54 (-ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1806AC350 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF0FC (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1801E21F4 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1801E25BC (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1801E2676 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z @ 0x1801E27EC (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z @ 0x1801E286E (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRender.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1801E2902 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1801E2BFC (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV-$CSimplePointerArrayN.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1803685EC (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1806AC350 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x1806AC4F4 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveCont.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1806AC5D8 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        HMENU a1,
        HWND a2,
        HWND a3,
        unsigned int a4,
        _QWORD *hData)
{
  int Error; // ebx
  char ShouldUseDarkTheme; // al
  HWND v10; // r8
  _DWORD *v11; // rdi
  INPUT_MESSAGE_DEVICE_TYPE i; // esi
  unsigned int v13; // r9d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  HWND v15; // rsi
  __int64 v16; // rdx
  HWND *v17; // rdx
  HWND dwItemData; // rdx
  bool v20; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int pvParam; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh]
  int v24[2]; // [rsp+58h] [rbp-A8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  HWND v26; // [rsp+B0h] [rbp-50h]
  MENUITEMINFOW v27; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v28; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v29[528]; // [rsp+160h] [rbp+60h] BYREF

  *(_QWORD *)v24 = a3;
  v23 = a4 & 2;
  Error = 1;
  if ( (a4 & 2) == 0 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, (HMENU)a2, a3) )
    return (unsigned int)Error;
  v20 = (a4 & 4) == 0
     && GetCurrentInputMessageSource(&inputMessageSource)
     && inputMessageSource.deviceType == IMDT_TOUCH
     || (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL;
  Error = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(a2, hData);
  ShouldUseDarkTheme = ImmersiveContextMenuHelper::ShouldUseDarkTheme(a4);
  pvParam = 0;
  byte_18082C589 = ShouldUseDarkTheme;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v11 = 0LL;
  for ( i = IMDT_UNAVAILABLE; ; ++i )
  {
    inputMessageSource.deviceType = i;
    if ( Error < 0 )
      break;
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v29, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = (LPWSTR)v29;
    if ( GetMenuItemInfoW(a1, i, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        continue;
    }
    ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                               a2,
                               (HWND)mii.dwItemData,
                               mii.wID,
                               v13);
    v11 = ContextMenuDataForItem;
    if ( (mii.fType & 0x100) != 0 && mii.dwItemData )
      goto LABEL_37;
    if ( !ContextMenuDataForItem || v20 != ((*((_DWORD *)ContextMenuDataForItem + 14) & 4) != 0) )
    {
      v28 = mii;
      Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(a4 & 1, &v28, v29, *(_QWORD *)v24);
      if ( Error >= 0 )
      {
        v15 = v26;
        Error = 0;
        *((_DWORD *)v26 + 18) = pvParam;
        v16 = hData[1];
        if ( v16 != hData[3]
          || (Error = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (__int64)hData,
                        v16 + 1),
              Error >= 0) )
        {
          v17 = (HWND *)(*hData + 8 * hData[1]++);
          if ( v17 )
            *v17 = v15;
        }
        if ( Error < 0 )
        {
          ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v15, (unsigned int)v17);
        }
        else
        {
          memset_0(&v27, 0, sizeof(v27));
          v27.hbmpItem = 0LL;
          dwItemData = (HWND)mii.dwItemData;
          v27.hbmpChecked = mii.hbmpChecked;
          v27.hbmpUnchecked = mii.hbmpUnchecked;
          v27.cbSize = 80;
          v27.fMask = 392;
          v27.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v27.fMask = 424;
            dwItemData = v15;
            v27.dwItemData = (ULONG_PTR)v15;
          }
          Error = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(
                    a2,
                    dwItemData,
                    mii.wID,
                    (unsigned int)v15,
                    (struct ContextMenuRenderingData *)hData);
          if ( Error >= 0 )
          {
            if ( SetMenuItemInfoW(a1, inputMessageSource.deviceType, 1, &v27) )
            {
              Error = 0;
LABEL_29:
              if ( mii.hSubMenu )
              {
                if ( v23 )
                  ImmersiveContextMenuHelper::HandleMergedMenus(
                    (ImmersiveContextMenuHelper *)mii.hSubMenu,
                    (HMENU)a2,
                    v10);
                else
                  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)mii.hSubMenu, (int)a2, v24[0], a4 | 0x10, hData);
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error >= 0 )
                goto LABEL_29;
            }
          }
          v11 = v15;
          *((_QWORD *)v15 + 10) = hData;
          if ( v20 )
            *((_DWORD *)v15 + 14) |= 4u;
        }
        i = inputMessageSource.deviceType;
      }
LABEL_37:
      if ( !v11 )
        continue;
    }
    if ( i )
      v11[14] &= ~1u;
    else
      v11[14] |= 1u;
    v11[14] &= ~2u;
  }
  if ( Error == -2147023440 && hData[1] )
  {
    Error = 0;
    if ( v11 )
      v11[14] |= 2u;
    if ( (a4 & 0x10) == 0 )
      ImmersiveContextMenuHelper::OverrideBackgroundColor(a1, a2, a4);
  }
  else
  {
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v10);
  }
  return (unsigned int)Error;
}
