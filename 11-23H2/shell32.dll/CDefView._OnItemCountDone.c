/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ
 * Callers:
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 325) )
  {
    *((_DWORD *)this + 325) = 0;
    if ( *((_DWORD *)this + 328) )
    {
      CDefView::_OnCollectionCreated(this);
    }
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent(this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
