/*
 * XREFs of ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x1801D5150
 * Callers:
 *     ?Release@CAdvancedDlgEventListener@@W7EAAKXZ @ 0x180171C40 (-Release@CAdvancedDlgEventListener@@W7EAAKXZ.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AEE6C (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryDropTarget_CreateInstance @ 0x18062D894 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAdvancedDlgEventListener::Release(CAdvancedDlgEventListener *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, 1LL);
  return v1;
}
