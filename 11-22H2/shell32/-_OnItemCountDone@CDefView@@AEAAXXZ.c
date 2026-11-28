/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180072A98
 * Callers:
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x180070A30 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180074C84 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180079EB8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007A64C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B8330 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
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
