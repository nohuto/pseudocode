/*
 * XREFs of ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x180295040
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18001CBF0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x1802963CC (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::InvalidateCachedState(CFolderTypeDescription *this)
{
  struct _GUID v3; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  if ( !IsEqualGUID((const GUID *)((char *)this + 40), &GUID_NULL) )
  {
    v3 = *(struct _GUID *)((char *)this + 40);
    if ( (int)_GetOrCreateFolderTypeDescription(&v3, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v4) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 24LL))(v4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  CFolderTypeDescription::_Reset((CFolderTypeDescription *)((char *)this - 8));
  return 0LL;
}
