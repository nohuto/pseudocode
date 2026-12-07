/*
 * XREFs of ?InitTooltipAnimation@@YAXPEAUtagTOOLTIPWND@@@Z
 * Callers:
 *     xxxTooltipWndProc
 * Callees:
 *     ?GetTooltipDC@@YAPEAUHDC__@@PEAUtagTOOLTIPWND@@PEAUtagMONITOR@@@Z
 */

void __fastcall InitTooltipAnimation(struct tagTOOLTIPWND *a1)
{
  HDC TooltipDC; // rdi
  __int64 CompatibleDC; // rax
  HDC v4; // rdx

  TooltipDC = GetTooltipDC((HWND *)a1, 0LL);
  CompatibleDC = GreCreateCompatibleDC((__int64)TooltipDC);
  *((_QWORD *)a1 + 2) = CompatibleDC;
  if ( CompatibleDC )
  {
    _ReleaseDC((HWND)TooltipDC, v4);
    GreSetDCOwnerEx(*((_QWORD *)a1 + 2), 0LL, 0LL, 0LL);
  }
}
