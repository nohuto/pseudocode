/*
 * XREFs of ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x180321F98
 * Callers:
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x1803228E4 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x180046A64 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CInputLimiter::CreateToolTipWindow(CInputLimiter *this)
{
  HMODULE ModuleHandleW; // rax
  HWND Window; // rax
  LPARAM v4; // rax
  HWND v5; // rcx
  LPARAM v6; // r9
  LPARAM lParam[10]; // [rsp+60h] [rbp-19h] BYREF
  LPARAM v8[2]; // [rsp+B0h] [rbp+37h] BYREF

  ModuleHandleW = GetModuleHandleW(0LL);
  Window = SHFusionCreateWindow(
             L"tooltips_class32",
             0LL,
             0x80000043,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             *((HWND *)this + 9),
             0LL,
             ModuleHandleW,
             0LL);
  *((_QWORD *)this + 10) = Window;
  if ( Window )
  {
    SetWindowPos(Window, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
    v4 = *((_QWORD *)this + 9);
    v5 = (HWND)*((_QWORD *)this + 10);
    lParam[3] = 0LL;
    lParam[4] = 0LL;
    lParam[7] = 0LL;
    lParam[8] = 0LL;
    lParam[1] = v4;
    lParam[5] = *((_QWORD *)this + 2);
    lParam[6] = *((_QWORD *)this + 5);
    *(__m128i *)v8 = _mm_load_si128((const __m128i *)&_xmm);
    lParam[0] = 0x12000000048LL;
    lParam[2] = 1LL;
    SendMessageW(v5, 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 10), 0x432u, 0LL, (LPARAM)lParam);
    SendMessageW(*((HWND *)this + 10), 0x418u, 0LL, *((int *)this + 17));
    SendMessageW(*((HWND *)this + 10), 0x41Au, 0LL, (LPARAM)v8);
    v6 = *((_QWORD *)this + 4);
    if ( v6 || *((_QWORD *)this + 6) )
      SendMessageW(*((HWND *)this + 10), 0x421u, *((_QWORD *)this + 6), v6);
  }
}
