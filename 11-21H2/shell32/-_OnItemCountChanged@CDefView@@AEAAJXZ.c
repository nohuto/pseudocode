/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A46E8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800BBBAC (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x18007D50C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800A4C6C (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800BBC74 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1192) = PKEY_Null;
  SafeRelease<IObjectCollection>((__int64 *)this + 154);
  if ( !*((_DWORD *)this + 228) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_QWORD *)this + 155);
  if ( v2 && *((_DWORD *)this + 349) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
