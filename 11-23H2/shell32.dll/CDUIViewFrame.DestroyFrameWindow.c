/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z
 *     ??$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DestroyCallback
 */

__int64 __fastcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // rdi
  struct _DSA *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = (CDUIViewFrame *)((char *)this - 16);
  CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
  v3 = (struct _DSA *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    DSA_DestroyCallback(v3, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
    *((_QWORD *)this + 27) = 0LL;
  }
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((__int64 *)this + 15);
  v4 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IShellTaskScheduler2>((__int64 *)this + 29);
  SafeRelease<IPropertyBag>((__int64 *)this + 33);
  SafeRelease<IUnknown>((__int64 *)this + 39);
  DestroyWindow(*((HWND *)this + 10));
  *((_QWORD *)this + 10) = 0LL;
  CDUIViewFrame::_SetElementProvider(v1, 0LL);
  if ( *((int *)this + 26) >= 0 )
  {
    DUI_ShellStyleSheet_UninitThread();
    UnInitializeDirectUI();
    *((_DWORD *)this + 26) = -2147467259;
  }
  IUnknown_SetSite(*((IUnknown **)this + 12), 0LL);
  v5 = (HWND)*((_QWORD *)this + 16);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x56u);
    *((_QWORD *)this + 16) = 0LL;
  }
  return 0LL;
}
