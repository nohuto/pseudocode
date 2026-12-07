/*
 * XREFs of ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?get@?$static_lazy@VStorageUsageTelemetry@@@details@wil@@QEAAPEAVStorageUsageTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?LaunchSettingsStorageUsageForDrive@@YAJPEBG@Z
 *     ?LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z
 *     ?Release@CDriveProps@@QEAAKXZ
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 */

__int64 __fastcall _DrvGeneralDlgProc(HWND a1, int a2, int a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  HWND DlgItem; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // esi
  const unsigned __int16 *v21; // rdi
  __int64 *v22; // rax
  __int64 v23; // rcx
  StorageUsageTelemetry *v24; // rcx
  HWND Parent; // rax
  void *v27; // rbp
  CDriveProps *v28; // rcx
  CDrvSizeThreadData *v29; // rcx
  PropSheetAccAnnotation *v30; // rcx
  PropSheetAccAnnotation *v31; // rcx

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v27 = *(void **)(WindowLongPtrW + 104);
      if ( v27 )
      {
        CGraphicsInit::~CGraphicsInit(*(CGraphicsInit **)(WindowLongPtrW + 104));
        operator delete(v27);
      }
      v28 = *(CDriveProps **)(v9 + 112);
      *(_QWORD *)(v9 + 104) = 0LL;
      *(_QWORD *)(v9 + 112) = 0LL;
      if ( v28 )
      {
        CDriveProps::Release(v28);
      }
      v29 = *(CDrvSizeThreadData **)(v9 + 120);
      *(_QWORD *)(v9 + 120) = 0LL;
      if ( v29 )
      {
        CDrvSizeThreadData::Release(v29);
      }
      v30 = *(PropSheetAccAnnotation **)(v9 + 224);
      if ( v30 )
      {
        PropSheetAccAnnotation::ClearAllHwndAccProperties(v30);
        v31 = *(PropSheetAccAnnotation **)(v9 + 224);
        if ( v31 )
        {
          PropSheetAccAnnotation::`scalar deleting destructor'(v31);
        }
        *(_QWORD *)(v9 + 224) = 0LL;
      }
    }
    ReplaceDlgIcon(a1, 14400, 0LL);
    return 1LL;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    if ( (_WORD)a3 && WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 112) )
    {
      _DrvPrshtCreateSizeThread((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW);
      _DrvPrshtSetDriveType(*(HWND *)(v9 + 128), *(struct CDriveProps **)(v9 + 112));
    }
    return 0LL;
  }
  v12 = v11 - 37;
  if ( !v12 )
  {
    _DrvPrshtDrawItem((const struct DRIVEPROPSHEETPAGE *)WindowLongPtrW, (const struct tagDRAWITEMSTRUCT *)a4);
    return 1LL;
  }
  v13 = v12 - 35;
  if ( v13 )
  {
    v14 = v13 - 194;
    if ( !v14 )
    {
      SetWindowLongPtrW(a1, 16, a4);
      *(_QWORD *)(a4 + 128) = a1;
      _DrvPrshtInit((struct DRIVEPROPSHEETPAGE *)a4);
      return 1LL;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 851 )
      {
        _DrvPrshtSetSpaceValues((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW);
        DlgItem = GetDlgItem(a1, 14411);
        RedrawWindow(DlgItem, 0LL, 0LL, 5u);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a3 == 13105 || (unsigned __int16)a3 == 13158 )
    {
      goto LABEL_18;
    }
    if ( (unsigned __int16)a3 != 14401 )
    {
      if ( (unsigned __int16)a3 == 14430 )
      {
        if ( WindowLongPtrW )
        {
          v17 = *(_QWORD *)(WindowLongPtrW + 112);
          if ( v17 )
          {
            v18 = LaunchSettingsStorageUsageForDrive(*(char **)(v17 + 8));
            v19 = *(_QWORD *)(v9 + 112);
            v20 = v18;
            v21 = *(const unsigned __int16 **)(v19 + 8);
            v22 = wil::details::static_lazy<StorageUsageTelemetry>::get(
                    v19,
                    (void (__cdecl *)())_lambda_39a1e90d02dfb4ffa8dbcdd0158ecdba_::_lambda_invoker_cdecl_);
            if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v22, 0) )
            {
              wil::details::static_lazy<StorageUsageTelemetry>::get(
                v23,
                (void (__cdecl *)())_lambda_39a1e90d02dfb4ffa8dbcdd0158ecdba_::_lambda_invoker_cdecl_);
              StorageUsageTelemetry::LaunchStorageUsageEvent_(v24, v20, v21);
            }
          }
        }
      }
      return 1LL;
    }
    if ( HIWORD(a3) == 768 )
    {
LABEL_18:
      Parent = GetParent(a1);
      SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
    }
  }
  else
  {
    if ( *(_DWORD *)(a4 + 16) == -202 )
    {
      if ( !_DrvPrshtApply((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW) )
      {
        SetWindowLongPtrW(a1, 0, 2LL);
      }
      return 1LL;
    }
    if ( *(_DWORD *)(a4 + 16) != -200 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
