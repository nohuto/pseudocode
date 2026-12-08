/*
 * XREFs of ?RuntimeClassInitialize@DragInputHandler@@QEAAJPEAUIExternalDragHost@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VDragInputHandler@@V1@AEAPEAUIExternalDragHost@@@Details@WRL@Microsoft@@YAJPEAPEAVDragInputHandler@@AEAPEAUIExternalDragHost@@@Z
 * Callees:
 *     ??4?$ComPtr@UIExternalDragHost@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExternalDragHost@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Shutdown@DragInputHandler@@UEAAJXZ
 *     memset_0
 */

__int64 __fastcall DragInputHandler::RuntimeClassInitialize(DragInputHandler *this, struct IExternalDragHost *a2)
{
  const char *v4; // r9
  HWND v5; // rcx
  WNDCLASSEXW v7; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v7.cbSize = 80;
  memset_0(&v7.style, 0, 0x4CuLL);
  v7.cbWndExtra = 8;
  v7.lpfnWndProc = (WNDPROC)CWRLImpWndProc<DragInputHandler>::s_WndProcBase;
  v7.hInstance = (HINSTANCE)&_ImageBase;
  v7.lpszClassName = L"MTVDragInputHandler";
  RegisterClassExW(&v7);
  CreateWindowExW(
    0x8200000u,
    L"MTVDragInputHandler",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    HWND_MESSAGE,
    0LL,
    (HINSTANCE)&_ImageBase,
    this);
  v5 = (HWND)*((_QWORD *)this + 3);
  if ( !v5 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x47,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\draginputhandler.cpp",
             v4);
  }
  if ( SetForegroundWindow(v5) )
  {
    SetCapture(*((HWND *)this + 3));
    Microsoft::WRL::ComPtr<IExternalDragHost>::operator=((__int64 *)this + 5, (__int64)a2);
    return 0LL;
  }
  else
  {
    DragInputHandler::Shutdown(this);
    return 2147500037LL;
  }
}
