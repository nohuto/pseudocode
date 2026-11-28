/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18009E894
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800ACA84 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800A1FD4 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800B0814 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x1800BDE3C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1216) = PKEY_Null;
  SafeRelease<IObjectCollection>((char *)this + 1256);
  if ( !*((_DWORD *)this + 242) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_QWORD *)this + 158);
  if ( v2 && *((_DWORD *)this + 355) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
