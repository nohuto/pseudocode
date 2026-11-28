/*
 * XREFs of ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803DA1F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1802CD6E8 (ILCreateFromPathEx.c)
 *     FailedApplyAttribsErrorDlg @ 0x1803F6FBC (FailedApplyAttribsErrorDlg.c)
 *     SHEncryptFile @ 0x1803F74D0 (SHEncryptFile.c)
 */

__int64 __fastcall EncryptionWarningDlgProc(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  int v5; // edx
  const WCHAR *WindowLongPtrW; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // rbp
  void *v9; // rdi
  DWORD LastError; // eax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  const WCHAR *v13; // [rsp+38h] [rbp-30h] BYREF
  DWORD v14; // [rsp+40h] [rbp-28h]

  v5 = a2 - 272;
  if ( v5 )
  {
    if ( v5 == 1 && a3 == 1 && IsDlgButtonChecked(hDlg, 14161) == 1 )
    {
      WindowLongPtrW = (const WCHAR *)GetWindowLongPtrW(hDlg, 16);
      v8 = WindowLongPtrW;
      if ( WindowLongPtrW )
      {
        pv = 0LL;
        ILCreateFromPathEx(WindowLongPtrW, v7, 2, (LPITEMIDLIST *)&pv, 0LL);
        v9 = pv;
        if ( pv )
          SHChangeNotifySuspendResume(1LL, pv, 1LL, 0LL);
        do
        {
          if ( (unsigned int)SHEncryptFile(v8) )
            break;
          LastError = GetLastError();
          if ( LastError == -2147023673 )
            break;
          v13 = v8;
          v14 = LastError;
        }
        while ( (unsigned int)FailedApplyAttribsErrorDlg(hDlg, (LPARAM)&v13) == 4 );
        if ( v9 )
        {
          SHChangeNotifySuspendResume(0LL, v9, 1LL, 0LL);
          CoTaskMemFree(v9);
        }
      }
    }
  }
  else
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    CheckDlgButton(hDlg, 14161, 1u);
  }
  return 0LL;
}
