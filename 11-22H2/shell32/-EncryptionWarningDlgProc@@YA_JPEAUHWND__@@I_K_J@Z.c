/*
 * XREFs of ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180459F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801136AC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18011C084 (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     FailedApplyAttribsErrorDlg @ 0x18047B958 (FailedApplyAttribsErrorDlg.c)
 *     SHEncryptFile @ 0x18047BEA8 (SHEncryptFile.c)
 */

__int64 __fastcall EncryptionWarningDlgProc(HWND a1, int a2, __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  __int64 v12; // rdx
  void *v13; // rsi
  DWORD LastError; // eax
  PropSheetAccAnnotation *v15; // rax
  PropSheetAccAnnotation *v16; // rcx
  PropSheetAccAnnotation *v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LONG_PTR v20; // [rsp+38h] [rbp-30h] BYREF
  DWORD v21; // [rsp+40h] [rbp-28h]

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( v10 )
  {
    v11 = v10 - 270;
    if ( v11 )
    {
      if ( v11 == 1 && a3 == 1 && IsDlgButtonChecked(a1, 14161) == 1 && v9 )
      {
        pv = 0LL;
        ILCreateFromPathEx((PCWSTR)v9, v12, 2u, (LPITEMIDLIST *)&pv, 0LL);
        v13 = pv;
        if ( pv )
          SHChangeNotifySuspendResume(1LL, pv, 1LL, 0LL);
        do
        {
          if ( (unsigned int)SHEncryptFile((LPCWSTR)v9) )
            break;
          LastError = GetLastError();
          if ( LastError == -2147023673 )
            break;
          v20 = v9;
          v21 = LastError;
        }
        while ( (unsigned int)FailedApplyAttribsErrorDlg(a1, (LPARAM)&v20) == 4 );
        if ( v13 )
        {
          SHChangeNotifySuspendResume(0LL, v13, 1LL, 0LL);
          CoTaskMemFree(v13);
        }
      }
    }
    else
    {
      SetWindowLongPtrW(a1, 16, a4);
      CheckDlgButton(a1, 14161, 1u);
      v15 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v15 )
      {
        *(_QWORD *)v15 = 0LL;
        *((_QWORD *)v15 + 1) = 0LL;
      }
      *(_QWORD *)(a4 + 520) = v15;
      if ( v15 )
        PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v15, a1);
    }
  }
  else if ( WindowLongPtrW )
  {
    v16 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 520);
    if ( v16 )
    {
      PropSheetAccAnnotation::ClearAllHwndAccProperties(v16);
      v17 = *(PropSheetAccAnnotation **)(v9 + 520);
      if ( v17 )
        PropSheetAccAnnotation::`scalar deleting destructor'(v17);
      *(_QWORD *)(v9 + 520) = 0LL;
    }
  }
  return 0LL;
}
