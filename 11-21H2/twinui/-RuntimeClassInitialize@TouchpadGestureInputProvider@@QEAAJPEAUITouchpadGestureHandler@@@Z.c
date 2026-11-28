/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18002F448
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x18002F1EC (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x18002F594 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x18002F6BC (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::RuntimeClassInitialize(
        TouchpadGestureInputProvider *this,
        struct ITouchpadGestureHandler *a2)
{
  struct ITouchpadGestureHandler *v4; // rax
  const char *v5; // r9
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  WNDCLASSEXW v11; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  struct ITouchpadGestureHandler *v13; // [rsp+C0h] [rbp+8h] BYREF

  v4 = (struct ITouchpadGestureHandler *)*((_QWORD *)this + 4);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ITouchpadGestureHandler *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct ITouchpadGestureHandler *)*((_QWORD *)this + 4);
    }
    v13 = v4;
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v13);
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
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x46,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v5);
  v6 = TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    v8 = TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v8);
    return v9;
  }
}
