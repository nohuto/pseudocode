/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18005FFF0
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180039A30 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180008048 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180013DBC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18003E038 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z @ 0x180060128 (--$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x180060160 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800601A4 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x180060278 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800705FC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
    DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CDUIViewFrame::_ModuleEntryClearCB, 0LL);
    *((_QWORD *)this + 27) = 0LL;
  }
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((char *)this + 120);
  v4 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IShellTaskScheduler2>((char *)this + 232);
  SafeRelease<IPropertyBag>((__int64 *)this + 33);
  SafeRelease<IUnknown>((char *)this + 312);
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
