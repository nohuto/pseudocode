/*
 * XREFs of ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18011AB2A
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18021DDC0 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18021DF40 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x1803FD010 (-SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x1803FD430 (-s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CEdgeInvoker::_KillHoverTimer(CEdgeInvoker *this)
{
  if ( CEdgeInvoker::s_nHoverTimerId )
  {
    KillTimer(0LL, CEdgeInvoker::s_nHoverTimerId);
    CEdgeInvoker::s_nHoverTimerId = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&CEdgeInvoker::s_spTimerInstance);
  }
}
