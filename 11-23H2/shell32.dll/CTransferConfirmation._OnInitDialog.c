/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     LoadIconWithScaleDown
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, unsigned __int16 *a2)
{
  _DWORD *v4; // r12
  HWND *v5; // rsi
  __int64 v6; // r8
  unsigned int v7; // edx
  HWND DlgItem; // r14
  SHSTOCKICONID v9; // ecx
  WPARAM *v10; // rsi
  HRESULT IconWithScaleDown; // eax
  int v12; // r8d
  unsigned int v13; // r13d
  int v14; // r8d
  HWND v15; // rdx
  int *v16; // r9
  HWND v17; // r8
  int v18; // edx
  HWND v19; // rax
  struct tagRECT *v20; // rax
  int v21; // edx
  HWND v22; // rax
  __int64 v23; // r14
  int v24; // r15d
  unsigned int v25; // eax
  bool v26; // zf
  int v27; // eax
  unsigned int v28; // r14d
  struct tagPOINT *v29; // r9
  HWND v30; // rax
  HWND v31; // r14
  UINT v32; // r14d
  int *v33; // r14
  __int64 v34; // r12
  HWND v35; // rax
  int v36; // eax
  UINT uFlags; // edx
  HWND v38; // rax
  __int64 v39; // rcx
  HWND v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  HICON *phico; // [rsp+20h] [rbp-60h]
  LPCWSTR lpString[2]; // [rsp+40h] [rbp-40h] BYREF
  UINT uElapse[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT v48; // [rsp+68h] [rbp-18h] BYREF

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
  v7 = *((_DWORD *)this + 44);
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
  v9 = *((_DWORD *)this + 47);
  if ( v9 == -1 )
  {
    if ( !*((_DWORD *)this + 45) )
    {
      goto LABEL_14;
    }
    v10 = (WPARAM *)((char *)this + 192);
    v12 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
    {
      v12 = Rect.bottom - Rect.top;
    }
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
  if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_IN_USE_STREAM) )
  {
    v14 = 0;
LABEL_19:
    CTransferConfirmation::_SetupForInUseByApp(this, (HWND)a2, v14);
    goto LABEL_49;
  }
  if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_IN_USE_STORAGE) )
  {
    v14 = 1;
    goto LABEL_19;
  }
  if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_FILE_NOT_FOUND) )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
LABEL_48:
    CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
    goto LABEL_49;
  }
  if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_COPY_DISK_FULL)
    || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_MOVE_DISK_FULL)
    || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_RECYCLE_DISK_FULL)
    || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_OTHER_DISK_FULL) )
  {
    CTransferConfirmation::_SetupForDiskFull(this, (HWND)a2);
    goto LABEL_48;
  }
  if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_RECYCLE_MULTIPLE)
    || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_MULTIPLE)
    || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE) )
  {
    CTransferConfirmation::_SetupForDeleteMultiple(this, v15);
    goto LABEL_49;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u,
    v16);
  if ( !IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_DELETE_CLOUDFILE)
    && !IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_DELETE_MULTIPLE_CLOUDFILE)
    && !IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_DELETE_CLOUDFOLDER)
    && !IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE)
    && !IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_CLOUDFILE)
    && !IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
  {
    if ( !*((_QWORD *)this + 25) )
    {
      goto LABEL_49;
    }
    goto LABEL_48;
  }
  if ( GetDlgItem((HWND)a2, 16978) )
  {
    if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_CLOUDFILE)
      || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_CLOUDFOLDER)
      || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE) )
    {
      v18 = 0;
    }
    else
    {
      v18 = 5;
    }
    ShowWindow(v17, v18);
  }
  CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
  v19 = GetDlgItem((HWND)a2, 6);
  if ( v19 )
  {
    SetFocus(v19);
    v13 = 0;
  }
LABEL_49:
  if ( *((_BYTE *)this + 280) )
  {
    v20 = CTransferConfirmation::SetDialogDescriptionText(this, &v48, (HWND)a2, (struct tagSIZE *)uElapse, 16992);
    v21 = 16779;
  }
  else
  {
    v20 = CTransferConfirmation::SetDialogDescriptionText(this, &v48, (HWND)a2, (struct tagSIZE *)uElapse, 16779);
    v21 = 16992;
  }
  *(struct tagRECT *)lpString = *v20;
  v22 = GetDlgItem((HWND)a2, v21);
  ShowWindow(v22, 0);
  v23 = 0LL;
  v24 = uElapse[1];
  v48.left = (LONG)lpString[0];
  v48.top = uElapse[1] + HIDWORD(lpString[1]) + *((_DWORD *)this + 35);
  v25 = *((_DWORD *)this + 98);
  if ( v25 )
  {
    do
    {
      v26 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) == 0;
      v27 = 60;
      if ( v26 )
      {
        v27 = 120;
      }
      LODWORD(lpString[0]) = v27;
      HIDWORD(lpString[0]) = v27;
      GenerateImage(
        *((struct IShellItem **)this + 6 * v23 + 37),
        (const struct tagSIZE *)lpString,
        (struct ISharedBitmap **)this + 6 * v23 + 42);
      v25 = *((_DWORD *)this + 98);
      v23 = (unsigned int)(v23 + 1);
    }
    while ( (unsigned int)v23 < v25 );
  }
  v28 = 0;
  if ( v25 )
  {
    do
    {
      CTransferConfirmation::_DisplayItemVertical(this, v28++, a2, (struct tagPOINT *)&v48, (struct tagSIZE *)uElapse);
    }
    while ( v28 < *((_DWORD *)this + 98) );
    v24 = uElapse[1];
  }
  if ( (*((_BYTE *)this + 32) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 30) )
    {
      lpString[0] = 0LL;
      if ( (int)SHFormatResMessageArgAlloc(g_hinst, 0x4220u, (WCHAR *)lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)a2, 16663, lpString[0]);
        LocalFree((HLOCAL)lpString[0]);
      }
    }
    CheckDlgButton((HWND)a2, 16663, *((_DWORD *)this + 33) != 0);
  }
  else
  {
    v30 = GetDlgItem((HWND)a2, 16663);
    v31 = v30;
    if ( v30 )
    {
      ShowWindow(v30, 0);
      GetClientRect(v31, &v48);
      *((_DWORD *)this + 40) -= v48.bottom + *((_DWORD *)this + 35);
    }
  }
  v32 = uElapse[0];
  if ( uElapse[0] )
  {
    EnumChildWindows((HWND)a2, (WNDENUMPROC)ConfirmationDlgUtils::ShiftLeftCallBack, (int)uElapse[0]);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
    {
      *((_DWORD *)this + 39) += v32;
    }
  }
  if ( v24 )
  {
    v33 = (int *)&unk_18073E120;
    v34 = 9LL;
    do
    {
      v35 = GetDlgItem((HWND)a2, *v33);
      if ( v35 )
      {
        ConfirmationDlgUtils::ShiftWindow(v35, 0LL, v24);
      }
      ++v33;
      --v34;
    }
    while ( v34 );
    *((_DWORD *)this + 40) += v24;
    v4 = (_DWORD *)((char *)this + 148);
  }
  v36 = ConfirmationDlgUtils::CenterWindow((HWND)a2, v4, &v48, v29);
  uFlags = 6;
  if ( v36 )
  {
    uFlags = 4;
  }
  SetWindowPos(
    (HWND)a2,
    0LL,
    v48.left,
    v48.top,
    *((_DWORD *)this + 39) - *v4,
    *((_DWORD *)this + 40) - *((_DWORD *)this + 38),
    uFlags);
  if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_RECYCLE_ARP)
    || IsEqualGUID((CTransferConfirmation *)((char *)this + 44), STCONFIRM_PERMANENTDELETE_ARP) )
  {
    v38 = GetDlgItem((HWND)a2, 6);
    if ( v38 )
    {
      SetFocus(v38);
      v13 = 0;
    }
  }
  v39 = *((_QWORD *)this + 13);
  if ( v39 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v39 + 24LL))(v39, uElapse) >= 0 )
  {
    *((_QWORD *)this + 36) = SetTimer((HWND)a2, 1uLL, uElapse[0], 0LL);
  }
  v40 = GetDlgItem((HWND)a2, 100);
  if ( v40 )
  {
    SendMessageW(v40, 0x160Cu, 0LL, 1LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v41,
      &ConflictResolution_CRUD_Open_Stop,
      v42,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v48);
  }
  return v13;
}
