/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z
 * Callees:
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        HMENU a1,
        HWND a2,
        HWND a3,
        unsigned int a4,
        _QWORD *hData)
{
  int Error; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  char ShouldUseDarkTheme; // al
  HWND v13; // r8
  _DWORD *v14; // rdi
  INPUT_MESSAGE_DEVICE_TYPE i; // esi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  HWND v17; // rsi
  __int64 v18; // rdx
  HWND *v19; // rdx
  HWND dwItemData; // rdx
  bool v22; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int pvParam; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh]
  int v26[2]; // [rsp+58h] [rbp-A8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  HWND v28; // [rsp+B0h] [rbp-50h] BYREF
  MENUITEMINFOW v29; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v30; // [rsp+110h] [rbp+10h] BYREF
  char v31[528]; // [rsp+160h] [rbp+60h] BYREF

  *(_QWORD *)v26 = a3;
  v25 = a4 & 2;
  Error = 1;
  if ( (a4 & 2) == 0 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, a2, a3) )
  {
    return (unsigned int)Error;
  }
  v22 = (a4 & 4) == 0
     && GetCurrentInputMessageSource(&inputMessageSource)
     && inputMessageSource.deviceType == IMDT_TOUCH
     || (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL;
  Error = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(a2, hData);
  ShouldUseDarkTheme = ImmersiveContextMenuHelper::ShouldUseDarkTheme((ImmersiveContextMenuHelper *)a4, v9, v10, v11);
  pvParam = 0;
  byte_180992388 = ShouldUseDarkTheme;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v14 = 0LL;
  for ( i = IMDT_UNAVAILABLE; ; ++i )
  {
    inputMessageSource.deviceType = i;
    if ( Error < 0 )
    {
      break;
    }
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v31, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = (LPWSTR)v31;
    if ( GetMenuItemInfoW(a1, i, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        continue;
      }
    }
    ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(a2, (HWND)mii.dwItemData, mii.wID);
    v14 = ContextMenuDataForItem;
    if ( (mii.fType & 0x100) != 0 && mii.dwItemData )
    {
      goto LABEL_37;
    }
    if ( !ContextMenuDataForItem || v22 != ((*((_DWORD *)ContextMenuDataForItem + 14) & 4) != 0) )
    {
      v30 = mii;
      Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                a4 & 1,
                (__int64)&v30,
                v31,
                *(POINT **)v26,
                hData,
                (__int64)ContextMenuDataForItem,
                a4,
                (int **)&v28);
      if ( Error >= 0 )
      {
        v17 = v28;
        Error = 0;
        *((_DWORD *)v28 + 18) = pvParam;
        v18 = hData[1];
        if ( v18 != hData[3]
          || (Error = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)hData,
                        v18 + 1,
                        v13),
              Error >= 0) )
        {
          v19 = (HWND *)(*hData + 8 * hData[1]++);
          if ( v19 )
          {
            *v19 = v17;
          }
        }
        if ( Error < 0 )
        {
          ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v17);
        }
        else
        {
          memset_0(&v29, 0, sizeof(v29));
          v29.hbmpItem = 0LL;
          dwItemData = (HWND)mii.dwItemData;
          v29.hbmpChecked = mii.hbmpChecked;
          v29.hbmpUnchecked = mii.hbmpUnchecked;
          v29.cbSize = 80;
          v29.fMask = 392;
          v29.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v29.fMask = 424;
            dwItemData = v17;
            v29.dwItemData = (ULONG_PTR)v17;
          }
          Error = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(a2, dwItemData, mii.wID, v17);
          if ( Error >= 0 )
          {
            if ( SetMenuItemInfoW(a1, inputMessageSource.deviceType, 1, &v29) )
            {
              Error = 0;
LABEL_29:
              if ( mii.hSubMenu )
              {
                if ( v25 )
                {
                  ImmersiveContextMenuHelper::HandleMergedMenus(
                    (ImmersiveContextMenuHelper *)mii.hSubMenu,
                    (HMENU)a2,
                    v13);
                }
                else
                {
                  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)mii.hSubMenu, (int)a2, v26[0], a4 | 0x10, hData);
                }
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error >= 0 )
              {
                goto LABEL_29;
              }
            }
          }
          v14 = v17;
          *((_QWORD *)v17 + 10) = hData;
          if ( v22 )
          {
            *((_DWORD *)v17 + 14) |= 4u;
          }
        }
        i = inputMessageSource.deviceType;
      }
LABEL_37:
      if ( !v14 )
      {
        continue;
      }
    }
    if ( i )
    {
      v14[14] &= ~1u;
    }
    else
    {
      v14[14] |= 1u;
    }
    v14[14] &= ~2u;
  }
  if ( Error == -2147023440 && hData[1] )
  {
    Error = 0;
    if ( v14 )
    {
      v14[14] |= 2u;
    }
    if ( (a4 & 0x10) == 0 )
    {
      ImmersiveContextMenuHelper::OverrideBackgroundColor(a1, a2, a4);
    }
  }
  else
  {
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v13);
  }
  return (unsigned int)Error;
}
