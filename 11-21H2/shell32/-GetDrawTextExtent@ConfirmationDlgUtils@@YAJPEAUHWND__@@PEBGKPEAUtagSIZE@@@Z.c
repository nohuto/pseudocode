/*
 * XREFs of ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x180427448
 * Callers:
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x18045F9D0 (-SetDialogDescriptionText@CTransferConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18046007C (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationDlgUtils::GetDrawTextExtent(
        HWND hWnd,
        const WCHAR *lpchText,
        const unsigned __int16 *a3,
        LONG *a4)
{
  HDC DC; // rbp
  void *v8; // rax
  HGDIOBJ v9; // rax
  unsigned int v10; // edi
  void *v11; // r15
  signed int LastError; // eax
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DC = GetDC(hWnd);
  v8 = (void *)SendMessageW(hWnd, 0x31u, 0LL, 0LL);
  v9 = SelectObject(DC, v8);
  rc.right = *a4;
  v10 = 0;
  rc.bottom = a4[1];
  *(_QWORD *)&rc.left = 0LL;
  v11 = v9;
  if ( DrawTextW(DC, lpchText, -1, &rc, 0xC10u) )
  {
    *a4 = rc.right - rc.left;
    a4[1] = rc.bottom - rc.top;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    LastError = GetLastError();
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    else
      v10 = LastError;
  }
  SelectObject(DC, v11);
  ReleaseDC(hWnd, DC);
  return v10;
}
