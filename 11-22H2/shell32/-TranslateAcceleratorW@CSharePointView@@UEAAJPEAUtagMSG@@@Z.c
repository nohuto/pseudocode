/*
 * XREFs of ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x18056C990
 * Callers:
 *     ?TranslateAcceleratorIO@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x18056C970 (-TranslateAcceleratorIO@CSharePointView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1801DC676 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CSharePointView::TranslateAcceleratorW(CSharePointView *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  HWND Focus; // rax
  HWND v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  Focus = GetFocus();
  if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 228), Focus) && !(unsigned int)IsVK_TABCycler(a2) )
  {
    v6 = (HWND)*((_QWORD *)this + 229);
    lParam[0] = (LPARAM)&GUID_00000117_0000_0000_c000_000000000046;
    lParam[1] = (LPARAM)&v8;
    if ( (int)SendMessageW(v6, 0x400u, 0x10uLL, (LPARAM)lParam) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v8 + 40LL))(v8, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v4;
}
