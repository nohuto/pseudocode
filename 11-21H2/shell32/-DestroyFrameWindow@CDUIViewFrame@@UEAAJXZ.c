/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180019EC0
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180058780 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18001BC44 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18001CCC8 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ??$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z @ 0x18001CD9C (--$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800BE13C (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800C0EBC (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800C2338 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800C45EC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800EBA34 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800ED154 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // rdi
  struct _DSA *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = (CDUIViewFrame *)((char *)this - 16);
  CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
  v3 = (struct _DSA *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    DSA_DestroyCallback(v3, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
    *((_QWORD *)this + 26) = 0LL;
  }
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((char *)this + 112);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IShellTaskScheduler2>((char *)this + 224);
  SafeRelease<IPropertyBag>((char *)this + 256);
  SafeRelease<IUnknown>((char *)this + 304);
  DestroyWindow(*((HWND *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  CDUIViewFrame::_SetElementProvider(v1, 0LL);
  if ( *((int *)this + 24) >= 0 )
  {
    DUI_ShellStyleSheet_UninitThread();
    UnInitializeDirectUI();
    *((_DWORD *)this + 24) = -2147467259;
  }
  IUnknown_SetSite(*((IUnknown **)this + 11), 0LL);
  v5 = (HWND)*((_QWORD *)this + 15);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x56u);
    *((_QWORD *)this + 15) = 0LL;
  }
  return 0LL;
}
