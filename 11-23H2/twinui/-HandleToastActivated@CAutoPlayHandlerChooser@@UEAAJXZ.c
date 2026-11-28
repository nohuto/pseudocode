/*
 * XREFs of ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1801987F0
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x18019D670 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 * Callees:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x18019B99C (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18019BD90 (WPP_SF_.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::HandleToastActivated(CAutoPlayHandlerChooser *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 12LL, &WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids);
  }
  CAutoPlayHandlerChooser::_ShowFlyout(this);
  return 0LL;
}
