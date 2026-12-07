/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 * Callers:
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     ?CancelDelayActivation@CDefView@@UEAAJXZ
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(PCSTR *this)
{
  if ( *((_DWORD *)this + 360) && *((_DWORD *)this + 366) )
  {
    CDefView::_OnStateChange((CDefView *)this, 3u);
  }
  if ( *((_DWORD *)this + 360) && *((_DWORD *)this + 361) )
  {
    CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, this[182], *((_DWORD *)this + 362));
  }
  CDefView::CancelDelayActivation((CDefView *)(this + 41));
}
