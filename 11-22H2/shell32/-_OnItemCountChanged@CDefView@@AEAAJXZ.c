/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007A64C
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180072A98 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180079EB8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x18007A08C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18007A4F0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1216) = PKEY_Null;
  SafeRelease<IObjectCollection>((__int64 *)this + 157);
  if ( !*((_DWORD *)this + 242) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_QWORD *)this + 158);
  if ( v2 && *((_DWORD *)this + 355) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
