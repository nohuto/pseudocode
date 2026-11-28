/*
 * XREFs of ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x1804A18DC
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A095C (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A15E0 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall _SetWindowCaption(HWND hWnd, __int64 a2)
{
  int v3; // ebx
  LPCWSTR lpString; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHFormatResMessageArgAlloc((__int64)g_hinst, a2, (__int64)&lpString);
  if ( v3 >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)v3;
}
