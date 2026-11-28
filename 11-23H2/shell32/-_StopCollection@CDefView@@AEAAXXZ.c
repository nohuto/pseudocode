/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ @ 0x18006B270
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A2338 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180370820 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006CF64 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800AEC74 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800E2770 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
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
    CDefView::_OnCollectionCreated(this);
  CDefView::_FireCountDoneEnd(this);
}
