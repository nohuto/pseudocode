/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800ACA84
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1800E2DD0 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18009E894 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A9640 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800AEC74 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800B0814 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 325) )
  {
    *((_DWORD *)this + 325) = 0;
    if ( *((_DWORD *)this + 328) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent(this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
