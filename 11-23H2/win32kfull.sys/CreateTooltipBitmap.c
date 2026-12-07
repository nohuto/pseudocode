/*
 * XREFs of ?CreateTooltipBitmap@@YAHPEAUtagTOOLTIPWND@@II@Z
 * Callers:
 *     xxxTooltipWndProc
 * Callees:
 *     ?DestroyTooltipBitmap@@YAXPEAUtagTOOLTIPWND@@@Z
 *     ?GetTooltipDC@@YAPEAUHDC__@@PEAUtagTOOLTIPWND@@PEAUtagMONITOR@@@Z
 *     GreCreateCompatibleBitmapInternal
 */

__int64 __fastcall CreateTooltipBitmap(struct tagTOOLTIPWND *a1, unsigned int a2, unsigned int a3)
{
  HDC TooltipDC; // rbx
  HDC v7; // rdx
  __int64 v8; // rcx

  if ( !*((_QWORD *)a1 + 2) )
  {
    return 0LL;
  }
  DestroyTooltipBitmap(a1);
  TooltipDC = GetTooltipDC((HWND *)a1, 0LL);
  *((_QWORD *)a1 + 3) = GreCreateCompatibleBitmapInternal((__int64)TooltipDC, a2, a3, 0, 0LL, 0LL);
  _ReleaseDC((HWND)TooltipDC, v7);
  v8 = *((_QWORD *)a1 + 3);
  if ( !v8 )
  {
    return 0LL;
  }
  GreSetBitmapOwner(v8, 0LL);
  GreSelectBitmap(*((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  return 1LL;
}
