/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ @ 0x18003C260
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1784 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022BDE0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18003C600 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800B5C78 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800ED434 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_StopCollection(CDefView *this)
{
  CEventResult *v2; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 113);
  if ( v2 )
  {
    CEventResult::SignalDone(v2, -2147023673);
    *((_QWORD *)this + 113) = 0LL;
  }
  CDefView::_CancelTryHarderInvoke(this);
  *((_DWORD *)this + 331) = 0;
  if ( *((_DWORD *)this + 322) )
    CDefView::_OnCollectionCreated(this);
  CDefView::_FireCountDoneEnd(this);
}
