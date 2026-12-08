/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z
 * Callees:
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::RuntimeClassInitialize(
        TouchpadGestureInputProvider *this,
        struct ITouchpadGestureHandler *a2)
{
  const char *v4; // r9
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  WNDCLASSEXW v11; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v13; // [rsp+C0h] [rbp+8h] BYREF

  if ( *((struct ITouchpadGestureHandler **)this + 4) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ITouchpadGestureHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v13 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
  }
  v11.cbSize = 80;
  memset_0(&v11.style, 0, 0x4CuLL);
  v11.lpfnWndProc = (WNDPROC)CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase;
  v11.hInstance = (HINSTANCE)&_ImageBase;
  v11.lpszClassName = L"ShellTouchpadGestureProviderWindow";
  v11.cbWndExtra = 8;
  RegisterClassExW(&v11);
  if ( !CreateWindowExW(
          0x200000u,
          L"ShellTouchpadGestureProviderWindow",
          0LL,
          0x80000000,
          0,
          0,
          0,
          0,
          HWND_MESSAGE,
          0LL,
          (HINSTANCE)&_ImageBase,
          this) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x46,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v4);
  }
  v5 = TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 1u);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  else
  {
    v8 = TouchpadGestureInputProvider::_InitializeInteractionContext(this, v6);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        72LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v8);
    }
    return v9;
  }
}
