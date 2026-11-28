/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ @ 0x18006A4A0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B0CE8 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180371030 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006C524 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180074C84 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800E25D0 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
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
