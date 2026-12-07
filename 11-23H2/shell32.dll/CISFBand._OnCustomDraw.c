/*
 * XREFs of ?_OnCustomDraw@CISFBand@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CISFBand::_OnCustomDraw(HWND *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( a2->dwDrawStage == 3 && ((_BYTE)this[51] & 0x20) != 0 )
  {
    GetClientRect(this[30], &Rect);
    SHFillRectClr((__int64)a2->hdc, (__int64)&Rect, *((unsigned int *)this + 106));
    return 4LL;
  }
  return result;
}
