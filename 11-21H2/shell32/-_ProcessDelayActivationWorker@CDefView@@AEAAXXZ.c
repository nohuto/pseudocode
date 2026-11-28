/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180163D2A
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x180163A80 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18005FF30 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(CDefView *this)
{
  if ( *((_DWORD *)this + 354) )
  {
    if ( !*((_DWORD *)this + 360) || (CDefView::_OnStateChange(this, 3u), *((_DWORD *)this + 354)) )
    {
      if ( *((_DWORD *)this + 355) )
        CDefView::_InvokeContextMenuVerbOnSelectionWorker(this, *((PCSTR *)this + 179), *((_DWORD *)this + 356));
    }
  }
  CDefView::CancelDelayActivation((CDefView *)((char *)this + 328));
}
