/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801B3AC4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801B2C00 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9F68 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037F7D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(CDefView *this)
{
  if ( *((_DWORD *)this + 360) && *((_DWORD *)this + 366) )
    CDefView::_OnStateChange(this, 3u);
  if ( *((_DWORD *)this + 360) && *((_DWORD *)this + 361) )
    CDefView::_InvokeContextMenuVerbOnSelectionWorker(this, *((PCSTR *)this + 182), *((_DWORD *)this + 362));
  CDefView::CancelDelayActivation((CDefView *)((char *)this + 328));
}
