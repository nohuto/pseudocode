/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804EA554
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804E80C0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x18001501C (LoadIconWithScaleDown.c)
 *     SHFormatResMessageArgAlloc @ 0x18002571C (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004FAE4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800D62F4 (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019F73A (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x18029C890 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1803170D4 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1804ABFEC (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x1804ACE10 (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1804E5310 (-GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x1804E7A90 (-SetDialogDescriptionText@CTransferConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1804E7FD4 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1804E816C (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804E885C (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804EB390 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804EB42C (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x1804EB7B0 (-_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x1804EB940 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, unsigned __int16 *a2)
{
  _DWORD *v4; // r12
  HWND *v5; // rsi
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  HWND DlgItem; // r14
  SHSTOCKICONID v9; // ecx
  WPARAM *v10; // rsi
  HRESULT IconWithScaleDown; // eax
  int v12; // r8d
  unsigned int v13; // r13d
  int v14; // r8d
  HWND v15; // rdx
  HWND v16; // r8
  int v17; // edx
  HWND v18; // rax
  struct tagRECT *v19; // rax
  int v20; // edx
  HWND v21; // rax
  __int64 v22; // r14
  int v23; // r15d
  unsigned int v24; // eax
  bool v25; // zf
  int v26; // eax
  unsigned int v27; // r14d
  struct tagPOINT *v28; // r9
  HWND v29; // rax
  HWND v30; // r14
  UINT v31; // r14d
  int *v32; // r14
  __int64 v33; // r12
  HWND v34; // rax
  int v35; // eax
  UINT uFlags; // edx
  HWND v37; // rax
  __int64 v38; // rcx
  HWND v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  HICON *phico; // [rsp+20h] [rbp-60h]
  LPCWSTR lpString[2]; // [rsp+40h] [rbp-40h] BYREF
  UINT uElapse[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT v47; // [rsp+68h] [rbp-18h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, (HWND)a2);
  v4 = (_DWORD *)((char *)this + 148);
  *(_QWORD *)uElapse = 0LL;
  GetWindowRect((HWND)a2, (LPRECT)((char *)this + 148));
  v5 = (HWND *)((char *)this + 416);
  if ( (int)SHCreateInfotipControl((HWND)a2, (HWND *)this + 52) >= 0 )
  {
    SHInitializeInfotipControl(*v5);
    SendMessageW(*v5, 0x418u, 0LL, *((_DWORD *)this + 39) - *v4);
  }
  v7 = *((unsigned int *)this + 44);
  if ( (_DWORD)v7
    && (int)TResourceStringAllocCopyEx<unsigned short *>(
              hinst,
              v7,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              phico,
              (char *)lpString) >= 0 )
  {
    SetWindowTextW((HWND)a2, lpString[0]);
    LocalFree((HLOCAL)lpString[0]);
  }
  DlgItem = GetDlgItem((HWND)a2, 12297);
  GetClientRect(DlgItem, &Rect);
  v9 = *((_DWORD *)this + 47);
  if ( v9 == -1 )
  {
    if ( !*((_DWORD *)this + 45) )
      goto LABEL_14;
    v10 = (WPARAM *)((char *)this + 192);
    v12 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v12 = Rect.bottom - Rect.top;
    IconWithScaleDown = LoadIconWithScaleDown(
                          hinst,
                          (PCWSTR)*((unsigned __int16 *)this + 90),
                          v12,
                          v12,
                          (HICON *)this + 24);
  }
  else
  {
    v10 = (WPARAM *)((char *)this + 192);
    IconWithScaleDown = GetStockIcon(v9, 0x100u, (HICON *)this + 24);
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon((HWND)a2, 12297, *v10);
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  uElapse[0] = -(Rect.right + *((_DWORD *)this + 34));
LABEL_15:
  v13 = 1;
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_IN_USE_STREAM) )
  {
    v14 = 0;
LABEL_19:
    CTransferConfirmation::_SetupForInUseByApp(this, (HWND)a2, v14);
    goto LABEL_49;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_IN_USE_STORAGE) )
  {
    v14 = 1;
    goto LABEL_19;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_FILE_NOT_FOUND) )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
LABEL_48:
    CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
    goto LABEL_49;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_COPY_DISK_FULL)
    || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_MOVE_DISK_FULL)
    || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_RECYCLE_DISK_FULL)
    || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_OTHER_DISK_FULL) )
  {
    CTransferConfirmation::_SetupForDiskFull(this, (HWND)a2);
    goto LABEL_48;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_RECYCLE_MULTIPLE)
    || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_MULTIPLE)
    || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE) )
  {
    CTransferConfirmation::_SetupForDeleteMultiple(this, v15);
    goto LABEL_49;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_CLOUDFOLDER)
    && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
  {
    if ( !*((_QWORD *)this + 25) )
      goto LABEL_49;
    goto LABEL_48;
  }
  if ( GetDlgItem((HWND)a2, 16978) )
  {
    if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFILE)
      || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER)
      || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE) )
    {
      v17 = 0;
    }
    else
    {
      v17 = 5;
    }
    ShowWindow(v16, v17);
  }
  CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
  v18 = GetDlgItem((HWND)a2, 6);
  if ( v18 )
  {
    SetFocus(v18);
    v13 = 0;
  }
LABEL_49:
  if ( *((_BYTE *)this + 280) )
  {
    v19 = CTransferConfirmation::SetDialogDescriptionText(this, &v47, (HWND)a2, (struct tagSIZE *)uElapse, 16992);
    v20 = 16779;
  }
  else
  {
    v19 = CTransferConfirmation::SetDialogDescriptionText(this, &v47, (HWND)a2, (struct tagSIZE *)uElapse, 16779);
    v20 = 16992;
  }
  *(struct tagRECT *)lpString = *v19;
  v21 = GetDlgItem((HWND)a2, v20);
  ShowWindow(v21, 0);
  v22 = 0LL;
  v23 = uElapse[1];
  v47.left = (LONG)lpString[0];
  v47.top = uElapse[1] + HIDWORD(lpString[1]) + *((_DWORD *)this + 35);
  v24 = *((_DWORD *)this + 98);
  if ( v24 )
  {
    do
    {
      v25 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) == 0;
      v26 = 60;
      if ( v25 )
        v26 = 120;
      LODWORD(lpString[0]) = v26;
      HIDWORD(lpString[0]) = v26;
      GenerateImage(
        *((struct IShellItem **)this + 6 * v22 + 37),
        (const struct tagSIZE *)lpString,
        (struct ISharedBitmap **)this + 6 * v22 + 42);
      v24 = *((_DWORD *)this + 98);
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (unsigned int)v22 < v24 );
  }
  v27 = 0;
  if ( v24 )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(this, v27++, a2, (struct tagPOINT *)&v47, (struct tagSIZE *)uElapse);
    while ( v27 < *((_DWORD *)this + 98) );
    v23 = uElapse[1];
  }
  if ( (*((_BYTE *)this + 32) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 30) )
    {
      lpString[0] = 0LL;
      if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 16928LL, (__int64)lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)a2, 16663, lpString[0]);
        LocalFree((HLOCAL)lpString[0]);
      }
    }
    CheckDlgButton((HWND)a2, 16663, *((_DWORD *)this + 33) != 0);
  }
  else
  {
    v29 = GetDlgItem((HWND)a2, 16663);
    v30 = v29;
    if ( v29 )
    {
      ShowWindow(v29, 0);
      GetClientRect(v30, &v47);
      *((_DWORD *)this + 40) -= v47.bottom + *((_DWORD *)this + 35);
    }
  }
  v31 = uElapse[0];
  if ( uElapse[0] )
  {
    EnumChildWindows((HWND)a2, (WNDENUMPROC)ConfirmationDlgUtils::ShiftLeftCallBack, (int)uElapse[0]);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
      *((_DWORD *)this + 39) += v31;
  }
  if ( v23 )
  {
    v32 = (int *)&unk_18073DD10;
    v33 = 9LL;
    do
    {
      v34 = GetDlgItem((HWND)a2, *v32);
      if ( v34 )
        ConfirmationDlgUtils::ShiftWindow(v34, 0LL, v23);
      ++v32;
      --v33;
    }
    while ( v33 );
    *((_DWORD *)this + 40) += v23;
    v4 = (_DWORD *)((char *)this + 148);
  }
  v35 = ConfirmationDlgUtils::CenterWindow((HWND)a2, v4, &v47, v28);
  uFlags = 6;
  if ( v35 )
    uFlags = 4;
  SetWindowPos(
    (HWND)a2,
    0LL,
    v47.left,
    v47.top,
    *((_DWORD *)this + 39) - *v4,
    *((_DWORD *)this + 40) - *((_DWORD *)this + 38),
    uFlags);
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_RECYCLE_ARP)
    || IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_ARP) )
  {
    v37 = GetDlgItem((HWND)a2, 6);
    if ( v37 )
    {
      SetFocus(v37);
      v13 = 0;
    }
  }
  v38 = *((_QWORD *)this + 13);
  if ( v38 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v38 + 24LL))(v38, uElapse) >= 0 )
    *((_QWORD *)this + 36) = SetTimer((HWND)a2, 1uLL, uElapse[0], 0LL);
  v39 = GetDlgItem((HWND)a2, 100);
  if ( v39 )
    SendMessageW(v39, 0x160Cu, 0LL, 1LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v40,
      &ConflictResolution_CRUD_Open_Stop,
      v41,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v47);
  return v13;
}
