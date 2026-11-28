/*
 * XREFs of ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180178590
 * Callers:
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800D1E70 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180171280 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z @ 0x1802DF6A0 (-UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z @ 0x180487F90 (-OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1804A49D0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x1804D4580 (-TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18053389C (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsVK_TABCycler(struct tagMSG *a1)
{
  unsigned int v1; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( a1 && a1->message == 256 && (a1->wParam == 9 || a1->wParam == 117) && GetKeyState(17) >= 0 )
  {
    v1 = 1;
    if ( GetKeyState(16) < 0 )
      v1 = -1;
    Parent = GetParent(a1->hwnd);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
  }
  return v1;
}
