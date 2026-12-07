/*
 * XREFs of ?Release@CAdvancedDlgEventListener@@UEAAKXZ
 * Callers:
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CAdvancedDlgEventListener@@W7EAAKXZ
 *     CLibraryDropTarget_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAdvancedDlgEventListener::Release(CAdvancedDlgEventListener *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, 1LL);
  }
  return v1;
}
