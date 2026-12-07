/*
 * XREFs of ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 * Callers:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKM@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKUInterpolationParameters@@M@Z
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     __security_check_cookie
 */

struct tagRECT *__fastcall CAcrylicSheet::GetMarginAdjustedWindowRect(
        struct tagRECT *__return_ptr retstr,
        struct CWindowData *a2,
        __int64 a3,
        int *a4)
{
  CTopLevelWindow *v5; // rcx
  struct tagRECT *BorderRect; // rax
  struct tagRECT v7; // xmm0
  struct tagRECT *result; // rax
  struct tagRECT v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
  if ( v5 )
  {
    LOBYTE(a3) = 1;
    BorderRect = CTopLevelWindow::GetBorderRect(v5, &v9, a3, a4);
  }
  else
  {
    BorderRect = &v9;
    v9 = (struct tagRECT)*((_OWORD *)a2 + 3);
  }
  v7 = *BorderRect;
  result = retstr;
  *retstr = v7;
  return result;
}
