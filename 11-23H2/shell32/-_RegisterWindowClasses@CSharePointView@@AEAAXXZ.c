/*
 * XREFs of ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x18056DAAC
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18056C490 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSharePointView::_RegisterWindowClasses(CSharePointView *this)
{
  FARPROC ProcAddress; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-10h] BYREF

  if ( qword_18082BF10 )
  {
    ProcAddress = (FARPROC)qword_18082BF18;
  }
  else
  {
    qword_18082BF10 = (__int64)LoadLibraryW(L"shdocvw.dll");
    ProcAddress = GetProcAddress((HMODULE)qword_18082BF10, "DllRegisterWindowClasses");
    qword_18082BF18 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v3[0] = 8;
    v3[1] = 1;
    ((void (__fastcall *)(_DWORD *))ProcAddress)(v3);
  }
  *(_QWORD *)&WndClass.style = 0LL;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)CSharePointView::s_ViewWndProc;
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"SharePointView";
  RegisterClassW(&WndClass);
}
