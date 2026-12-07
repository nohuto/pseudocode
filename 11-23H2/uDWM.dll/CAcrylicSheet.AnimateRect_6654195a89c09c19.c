/*
 * XREFs of ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKUInterpolationParameters@@M@Z
 * Callers:
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAcrylicSheet::AnimateRect(
        __int64 a1,
        struct CWindowData *a2,
        __int64 a3,
        int *a4,
        __int64 a5,
        float a6)
{
  float v6; // xmm2_4
  char v8; // di
  struct tagRECT *MarginAdjustedWindowRect; // rax
  RECT v10; // xmm0
  _OWORD v12[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v13; // [rsp+50h] [rbp-68h]
  struct tagRECT v14; // [rsp+60h] [rbp-58h] BYREF
  RECT v15; // [rsp+70h] [rbp-48h] BYREF

  v8 = (char)a4;
  MarginAdjustedWindowRect = CAcrylicSheet::GetMarginAdjustedWindowRect(&v14, a2, a3, a4);
  v12[0] = *(_OWORD *)a5;
  v10 = *MarginAdjustedWindowRect;
  v13 = *(_QWORD *)(a5 + 32);
  v15 = v10;
  v12[1] = *(_OWORD *)(a5 + 16);
  return CAcrylicSheet::AnimateRect(a1, &v15, v6, v8, (__int64)v12, a6);
}
