/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045FFD0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180014D88 (LoadIconWithScaleDown.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002FBC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800EAFB0 (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801FED30 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x18025A940 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802BE894 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C362C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x180426B9C (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x180427930 (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18045D220 (-GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x18045F9D0 (-SetDialogDescriptionText@CTransferConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x18045FF14 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18046007C (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180460764 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804634B0 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x18046354C (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x1804638E8 (-_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x180463A78 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, unsigned __int16 *a2)
{
  _DWORD *v4; // r13
  HWND *v5; // rsi
  unsigned __int16 v6; // r8
  unsigned int v7; // edx
  HWND DlgItem; // r14
  SHSTOCKICONID v9; // ecx
  WPARAM *v10; // rsi
  HRESULT IconWithScaleDown; // eax
  int v12; // r8d
  HWND v13; // rdx
  unsigned int v14; // r12d
  __int64 v15; // rax
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  HWND v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // edx
  HWND v37; // rax
  struct tagRECT *v38; // rax
  int v39; // edx
  HWND v40; // rax
  unsigned int v41; // esi
  int v42; // r14d
  unsigned int v43; // eax
  unsigned int v44; // esi
  struct tagPOINT *v45; // r9
  HWND v46; // rax
  HWND v47; // rsi
  UINT v48; // esi
  int *v49; // rsi
  __int64 v50; // r15
  HWND v51; // rax
  int v52; // eax
  UINT uFlags; // edx
  __int64 v54; // rax
  __int64 v55; // rax
  HWND v56; // rax
  __int64 v57; // rcx
  HWND v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  int phico; // [rsp+20h] [rbp-60h]
  LPCWSTR lpString[2]; // [rsp+40h] [rbp-40h] BYREF
  UINT uElapse[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT v66; // [rsp+68h] [rbp-18h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, (HWND)a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightDarkAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightDarkAware>::GetImpl'::`2'::impl,
    0,
    0);
  v4 = (_DWORD *)((char *)this + 140);
  *(_QWORD *)uElapse = 0LL;
  GetWindowRect((HWND)a2, (LPRECT)((char *)this + 140));
  v5 = (HWND *)((char *)this + 408);
  if ( (int)SHCreateInfotipControl((HWND)a2, (HWND *)this + 51) >= 0 )
  {
    SHInitializeInfotipControl(*v5);
    SendMessageW(*v5, 0x418u, 0LL, *((_DWORD *)this + 37) - *v4);
  }
  v7 = *((_DWORD *)this + 42);
  if ( v7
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
  v9 = *((_DWORD *)this + 45);
  if ( v9 == -1 )
  {
    if ( !*((_DWORD *)this + 43) )
      goto LABEL_14;
    v10 = (WPARAM *)((char *)this + 184);
    v12 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v12 = Rect.bottom - Rect.top;
    IconWithScaleDown = LoadIconWithScaleDown(
                          hinst,
                          (PCWSTR)*((unsigned __int16 *)this + 86),
                          v12,
                          v12,
                          (HICON *)this + 23);
  }
  else
  {
    v10 = (WPARAM *)((char *)this + 184);
    IconWithScaleDown = GetStockIcon(v9, 0x100u, (HICON *)this + 23);
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon((HWND)a2, 12297, *v10);
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  uElapse[0] = -(Rect.right + *((_DWORD *)this + 32));
LABEL_15:
  v14 = 1;
  v15 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STREAM;
  if ( !v15 )
    v15 = *(_QWORD *)((char *)this + 44);
  if ( !v15 )
  {
    v16 = 0;
LABEL_23:
    CTransferConfirmation::_SetupForInUseByApp(this, (HWND)a2, v16);
    goto LABEL_87;
  }
  v17 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STORAGE;
  if ( !v17 )
    v17 = *(_QWORD *)((char *)this + 44);
  if ( !v17 )
  {
    v16 = 1;
    goto LABEL_23;
  }
  v18 = *(_QWORD *)((char *)this + 36) - STCONFIRM_FILE_NOT_FOUND;
  if ( !v18 )
    v18 = *(_QWORD *)((char *)this + 44);
  if ( !v18 )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
LABEL_86:
    CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
    goto LABEL_87;
  }
  v19 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  if ( !v19 )
    v19 = *(_QWORD *)((char *)this + 44);
  if ( !v19 )
    goto LABEL_85;
  v20 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
  if ( !v20 )
    v20 = *(_QWORD *)((char *)this + 44);
  if ( !v20 )
    goto LABEL_85;
  v21 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
  if ( !v21 )
    v21 = *(_QWORD *)((char *)this + 44);
  if ( !v21 )
    goto LABEL_85;
  v22 = *(_QWORD *)((char *)this + 36) - STCONFIRM_OTHER_DISK_FULL;
  if ( !v22 )
    v22 = *(_QWORD *)((char *)this + 44);
  if ( !v22 )
  {
LABEL_85:
    CTransferConfirmation::_SetupForDiskFull(this, (HWND)a2);
    goto LABEL_86;
  }
  v23 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_MULTIPLE;
  if ( !v23 )
    v23 = *(_QWORD *)((char *)this + 44);
  if ( !v23 )
    goto LABEL_84;
  v24 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( !v24 )
    v24 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v24 )
    goto LABEL_84;
  v25 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE;
  if ( !v25 )
    v25 = *(_QWORD *)((char *)this + 44);
  if ( !v25 )
  {
LABEL_84:
    CTransferConfirmation::_SetupForDeleteMultiple(this, v13);
    goto LABEL_87;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u);
  v26 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFILE;
  if ( !v26 )
    v26 = *(_QWORD *)((char *)this + 44);
  if ( v26 )
  {
    v27 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
    if ( !v27 )
      v27 = *(_QWORD *)((char *)this + 44);
    if ( v27 )
    {
      v28 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFOLDER;
      if ( !v28 )
        v28 = *(_QWORD *)((char *)this + 44);
      if ( v28 )
      {
        v29 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
        if ( !v29 )
          v29 = *(_QWORD *)((char *)this + 44);
        if ( v29 )
        {
          v30 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
          if ( !v30 )
            v30 = *(_QWORD *)((char *)this + 44);
          if ( v30 )
          {
            v31 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
            if ( !v31 )
              v31 = *(_QWORD *)((char *)this + 44);
            if ( v31 )
            {
              if ( !*((_QWORD *)this + 24) )
                goto LABEL_87;
              goto LABEL_86;
            }
          }
        }
      }
    }
  }
  v32 = GetDlgItem((HWND)a2, 16978);
  if ( v32 )
  {
    v33 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
    if ( !v33 )
      v33 = *(_QWORD *)((char *)this + 44);
    if ( !v33 )
      goto LABEL_80;
    v34 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
    if ( !v34 )
      v34 = *(_QWORD *)((char *)this + 44);
    if ( !v34 )
      goto LABEL_80;
    v35 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
    if ( !v35 )
      v35 = *(_QWORD *)((char *)this + 44);
    if ( v35 )
      v36 = 5;
    else
LABEL_80:
      v36 = 0;
    ShowWindow(v32, v36);
  }
  CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
  v37 = GetDlgItem((HWND)a2, 6);
  if ( v37 )
  {
    SetFocus(v37);
    v14 = 0;
  }
LABEL_87:
  if ( *((_BYTE *)this + 272) )
  {
    v38 = CTransferConfirmation::SetDialogDescriptionText(this, &v66, (HWND)a2, (struct tagSIZE *)uElapse, 16992);
    v39 = 16779;
  }
  else
  {
    v38 = CTransferConfirmation::SetDialogDescriptionText(this, &v66, (HWND)a2, (struct tagSIZE *)uElapse, 16779);
    v39 = 16992;
  }
  *(struct tagRECT *)lpString = *v38;
  v40 = GetDlgItem((HWND)a2, v39);
  ShowWindow(v40, 0);
  v41 = 0;
  v42 = uElapse[1];
  v66.left = (LONG)lpString[0];
  v66.top = uElapse[1] + HIDWORD(lpString[1]) + *((_DWORD *)this + 33);
  v43 = *((_DWORD *)this + 96);
  if ( v43 )
  {
    do
    {
      lpString[0] = (LPCWSTR)0x7800000078LL;
      GenerateImage(
        *((struct IShellItem **)this + 6 * v41 + 36),
        (const struct tagSIZE *)lpString,
        (struct ISharedBitmap **)this + 6 * v41 + 41);
      v43 = *((_DWORD *)this + 96);
      ++v41;
    }
    while ( v41 < v43 );
  }
  v44 = 0;
  if ( v43 )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(this, v44++, a2, (struct tagPOINT *)&v66, (struct tagSIZE *)uElapse);
    while ( v44 < *((_DWORD *)this + 96) );
    v42 = uElapse[1];
  }
  if ( (*((_BYTE *)this + 24) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 28) )
    {
      lpString[0] = 0LL;
      if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 16928LL, (__int64)lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)a2, 16663, lpString[0]);
        LocalFree((HLOCAL)lpString[0]);
      }
    }
    CheckDlgButton((HWND)a2, 16663, *((_DWORD *)this + 31) != 0);
  }
  else
  {
    v46 = GetDlgItem((HWND)a2, 16663);
    v47 = v46;
    if ( v46 )
    {
      ShowWindow(v46, 0);
      GetClientRect(v47, &v66);
      *((_DWORD *)this + 38) -= v66.bottom + *((_DWORD *)this + 33);
    }
  }
  v48 = uElapse[0];
  if ( uElapse[0] )
  {
    EnumChildWindows((HWND)a2, (WNDENUMPROC)ConfirmationDlgUtils::ShiftLeftCallBack, (int)uElapse[0]);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
      *((_DWORD *)this + 37) += v48;
  }
  if ( v42 )
  {
    v49 = (int *)&unk_1806BEC68;
    v50 = 9LL;
    do
    {
      v51 = GetDlgItem((HWND)a2, *v49);
      if ( v51 )
        ConfirmationDlgUtils::ShiftWindow(v51, 0LL, v42);
      ++v49;
      --v50;
    }
    while ( v50 );
    *((_DWORD *)this + 38) += v42;
  }
  v52 = ConfirmationDlgUtils::CenterWindow((HWND)a2, (_DWORD *)this + 35, &v66, v45);
  uFlags = 6;
  if ( v52 )
    uFlags = 4;
  SetWindowPos(
    (HWND)a2,
    0LL,
    v66.left,
    v66.top,
    *((_DWORD *)this + 37) - *v4,
    *((_DWORD *)this + 38) - *((_DWORD *)this + 36),
    uFlags);
  v54 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_ARP;
  if ( !v54 )
    v54 = *(_QWORD *)((char *)this + 44);
  if ( !v54 )
    goto LABEL_119;
  v55 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_ARP;
  if ( !v55 )
    v55 = *(_QWORD *)((char *)this + 44);
  if ( !v55 )
  {
LABEL_119:
    v56 = GetDlgItem((HWND)a2, 6);
    if ( v56 )
    {
      SetFocus(v56);
      v14 = 0;
    }
  }
  v57 = *((_QWORD *)this + 12);
  if ( v57 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v57 + 24LL))(v57, uElapse) >= 0 )
    *((_QWORD *)this + 35) = SetTimer((HWND)a2, 1uLL, uElapse[0], 0LL);
  v58 = GetDlgItem((HWND)a2, 100);
  if ( v58 )
    SendMessageW(v58, 0x160Cu, 0LL, 1LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v59,
      &ConflictResolution_CRUD_Open_Stop,
      v60,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v66);
  return v14;
}
