/*
 * XREFs of ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CFolderTypeDescription::InvalidateCachedState(CFolderTypeDescription *this)
{
  struct _GUID v3; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  if ( !IsEqualGUID((_QWORD *)this + 5, &GUID_NULL) )
  {
    v3 = *(struct _GUID *)((char *)this + 40);
    if ( (int)_GetOrCreateFolderTypeDescription(&v3, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v4) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 24LL))(v4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  CFolderTypeDescription::_Reset((RTL_SRWLOCK *)this - 1);
  return 0LL;
}
