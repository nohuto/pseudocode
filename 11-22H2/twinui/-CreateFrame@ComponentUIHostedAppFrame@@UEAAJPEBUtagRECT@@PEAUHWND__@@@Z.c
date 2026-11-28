/*
 * XREFs of ?CreateFrame@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18031B940
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::CreateFrame(
        ComponentUIHostedAppFrame *this,
        const struct tagRECT *a2,
        HWND a3)
{
  HCURSOR CursorW; // rax
  HWND Window; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  HANDLE Event; // rax
  char *v12; // rcx
  HANDLE v13; // rbx
  WNDCLASSEXW v14; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&v14, 0, sizeof(v14));
  v14.cbSize = 80;
  v14.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v14.hInstance = (HINSTANCE)&_ImageBase;
  v14.style = 3;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v14.cbWndExtra = 8;
  v14.hCursor = CursorW;
  v14.lpszClassName = L"TargetWindowForVisualTree";
  RegisterClassExW(&v14);
  Window = CreateWindowExW(
             0,
             L"TargetWindowForVisualTree",
             0LL,
             0x56000000u,
             0,
             0,
             a2->right - a2->left,
             a2->bottom - a2->top,
             a3,
             0LL,
             (HINSTANCE)&_ImageBase,
             (LPVOID)(((unsigned __int64)this + 104) & -(__int64)(this != (ComponentUIHostedAppFrame *)8)));
  *((_QWORD *)this + 14) = Window;
  if ( !Window )
  {
    v9 = 144LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v8);
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v12 = (char *)*((_QWORD *)this + 19);
  v13 = Event;
  *((_QWORD *)this + 19) = 0LL;
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v12);
  *((_QWORD *)this + 19) = v13;
  if ( !v13 )
  {
    v9 = 148LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v8);
  }
  return 0LL;
}
