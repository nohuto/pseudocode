/*
 * XREFs of ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A8980
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18010BB40 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?DisableControls@@YAXPEAVCFormatEngine@@@Z @ 0x1802A7E10 (-DisableControls@@YAXPEAVCFormatEngine@@@Z.c)
 *     ?EnableControls@@YAXPEAVCFormatEngine@@H@Z @ 0x1802A7F2C (-EnableControls@@YAXPEAVCFormatEngine@@H@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1802A8468 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A8538 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A99F4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x1802AA4D4 (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802AA740 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802AABA4 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1802AB534 (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall FormatDlgProc(HWND hDlg, int a2, unsigned __int64 a3, HWND a4)
{
  int v4; // ebx
  unsigned __int64 v6; // r14
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rsi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  UINT v19; // eax
  BOOL v20; // ebx
  HWND v21; // rax
  BOOL v22; // ebx
  HWND v23; // rax
  BOOL v24; // ebx
  HWND v25; // rax
  BOOL v26; // ebx
  HWND v27; // rax
  BOOL v28; // edi
  HWND v29; // rax
  HWND v30; // rax
  HWND v31; // rax
  void *v32; // rcx
  int v33; // eax
  HWND DlgItem; // rax
  HWND v35; // rax
  HANDLE Thread; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (unsigned __int16)a3;
  v6 = a3 >> 16;
  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( !v11 )
  {
    if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 104) )
      *(_QWORD *)(WindowLongPtrW + 104) = 0LL;
    return 1LL;
  }
  v12 = v11 - 270;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1007 )
        return 0LL;
      SetDriveWindowTitle(hDlg, (LPCWSTR)(WindowLongPtrW + 670), 0x7046u);
      SendDlgItemMessageW(hDlg, 28678, 0x402u, 0LL, 0LL);
      EnableControls((struct CFormatEngine *)v10, 1);
      CFormatEngine::OnFormatCompleted((CFormatEngine *)v10, 0LL);
      return 1LL;
    }
    if ( (_WORD)v6 == 1 )
    {
      if ( v4 == 28677 )
      {
        FileSysChange(a4, (struct CFormatEngine *)WindowLongPtrW);
LABEL_17:
        ValidateName((struct CFormatEngine *)v10, hDlg);
      }
    }
    else
    {
      v15 = v4 - 1;
      if ( !v15 )
      {
        if ( !(_WORD)v6 )
        {
          v33 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl)
              ? MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hDlg, (LPCWSTR)0x7016, 0LL, 0x31u)
              : ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7016, 0LL, 0x31u);
          if ( v33 != 2 )
          {
            DlgItem = GetDlgItem(hDlg, 2);
            SetFocus(DlgItem);
            DisableControls((struct CFormatEngine *)v10);
            v35 = GetDlgItem(hDlg, 28679);
            GetWindowTextW(v35, String, 260);
            StringCchCopyW((char *)(v10 + 148), 260LL, (char *)String);
            _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
            Thread = CreateThread(0LL, 0LL, FormatThreadProc, (LPVOID)v10, 0, 0LL);
            *(_QWORD *)(v10 + 680) = Thread;
            if ( !Thread )
              CFormatEngine::Release((CFormatEngine *)v10);
          }
        }
        return 1LL;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( !(_WORD)v6 )
        {
          *(_DWORD *)(WindowLongPtrW + 120) = 1;
          if ( *(_QWORD *)(WindowLongPtrW + 680) )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
            {
              while ( WaitForSingleObject(*(HANDLE *)(v10 + 680), 0x2710u) == 258
                   && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled__(
                                      g_hinst,
                                      hDlg,
                                      (LPCWSTR)0x7014,
                                      0LL,
                                      0x35u) == 4 )
                ;
            }
            else
            {
              while ( WaitForSingleObject(*(HANDLE *)(v10 + 680), 0x2710u) == 258
                   && ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7014, 0LL, 0x35u) == 4 )
                ;
            }
            v32 = *(void **)(v10 + 680);
            if ( v32 )
            {
              CloseHandle(v32);
              *(_QWORD *)(v10 + 680) = 0LL;
              EnableControls((struct CFormatEngine *)v10, 0);
            }
          }
          else
          {
            EndDialog(hDlg, 2LL);
          }
        }
        return 1LL;
      }
      v17 = v16 - 28673;
      if ( !v17 )
      {
        if ( !(_WORD)v6 )
        {
          v30 = GetDlgItem(hDlg, 28677);
          CFormatEngine::FSComboSelectFS((CFormatEngine *)v10, v30, 4u);
          v31 = GetDlgItem(hDlg, 28680);
          SendMessageW(v31, 0x14Eu, 0LL, 0LL);
        }
        return 1LL;
      }
      v18 = v17 - 4;
      if ( v18 )
      {
        if ( v18 == 2 )
        {
          v19 = IsDlgButtonChecked(hDlg, 28681);
          *(_DWORD *)(v10 + 828) = v19;
          v20 = v19 == 0;
          v21 = GetDlgItem(hDlg, 28673);
          EnableWindow(v21, v20);
          v22 = *(_DWORD *)(v10 + 828) == 0;
          v23 = GetDlgItem(hDlg, 28677);
          EnableWindow(v23, v22);
          v24 = *(_DWORD *)(v10 + 828) == 0;
          v25 = GetDlgItem(hDlg, 28680);
          EnableWindow(v25, v24);
          v26 = *(_DWORD *)(v10 + 828) == 0;
          v27 = GetDlgItem(hDlg, 28679);
          EnableWindow(v27, v26);
          v28 = *(_DWORD *)(v10 + 828) == 0;
          v29 = GetDlgItem(hDlg, 28674);
          EnableWindow(v29, v28);
        }
        return 1LL;
      }
      if ( (_WORD)v6 == 1024 )
        goto LABEL_17;
    }
  }
  else
  {
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)a4);
    *((_QWORD *)a4 + 13) = hDlg;
    if ( (int)InitializeFormatDlg((struct CFormatEngine *)a4, 0) < 0 )
    {
      EndDialog(hDlg, 0LL);
      return -1LL;
    }
  }
  return 1LL;
}
