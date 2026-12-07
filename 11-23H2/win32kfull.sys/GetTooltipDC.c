/*
 * XREFs of ?GetTooltipDC@@YAPEAUHDC__@@PEAUtagTOOLTIPWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?CreateTooltipBitmap@@YAHPEAUtagTOOLTIPWND@@II@Z
 *     ?InitTooltipAnimation@@YAXPEAUtagTOOLTIPWND@@@Z
 *     ?TooltipAnimate@@YAHPEAUtagTOOLTIPWND@@@Z
 *     ?xxxTooltipGetSizeAndPosition@@YAHPEAUtagTOOLTIPWND@@PEAUtagSIZE@@PEAUtagPOINT@@@Z
 * Callees:
 *     GetDPIMETRICSForDpi
 *     GreSelectFontInternal
 */

HDC __fastcall GetTooltipDC(HWND *a1, struct tagMONITOR *a2)
{
  HDC result; // rax
  HDC v5; // rsi
  unsigned __int16 v6; // cx
  struct HOBJ__ **DPIMETRICSForDpi; // rax

  result = _GetDCEx(*a1, 0LL, 0x10003u);
  v5 = result;
  if ( result )
  {
    if ( a2 )
    {
      v6 = *(_WORD *)(*((_QWORD *)a2 + 5) + 60LL);
    }
    else
    {
      v6 = *(_WORD *)(*((_QWORD *)*a1 + 5) + 284LL);
    }
    DPIMETRICSForDpi = GetDPIMETRICSForDpi(v6);
    GreSelectFontInternal((__int64)v5, (__int64)DPIMETRICSForDpi[7], 1);
    return v5;
  }
  return result;
}
