/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
 */

void __fastcall CDefView::_StopCollection(CDefView *this)
{
  CEventResult *v2; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 120);
  if ( v2 )
  {
    CEventResult::SignalDone(v2, -2147023673);
    *((_QWORD *)this + 120) = 0LL;
  }
  CDefView::_CancelTryHarderInvoke(this);
  *((_DWORD *)this + 337) = 0;
  if ( *((_DWORD *)this + 328) )
  {
    CDefView::_OnCollectionCreated(this);
  }
  CDefView::_FireCountDoneEnd(this);
}
