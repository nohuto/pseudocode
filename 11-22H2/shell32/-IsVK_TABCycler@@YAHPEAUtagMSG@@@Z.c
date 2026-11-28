/*
 * XREFs of ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1801DC676
 * Callers:
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CA550 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C96E0 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z @ 0x1803321C0 (-UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z @ 0x180517500 (-OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x180537EC0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x18056C990 (-TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x1805CDB18 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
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
