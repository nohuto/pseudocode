/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1216) = PKEY_Null;
  SafeRelease<IObjectCollection>((__int64 *)this + 157);
  if ( !*((_DWORD *)this + 242) )
  {
    CDefView::_ApplySniffedFolderType(this);
  }
  v2 = *((_QWORD *)this + 158);
  if ( v2 && *((_DWORD *)this + 355) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  }
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
