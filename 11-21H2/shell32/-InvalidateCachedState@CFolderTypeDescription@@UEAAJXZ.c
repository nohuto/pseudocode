/*
 * XREFs of ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x180252D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x180253DFC (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::InvalidateCachedState(CFolderTypeDescription *this)
{
  __int64 v2; // rax
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 5) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 6) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    v4 = *(struct _GUID *)((char *)this + 40);
    if ( (int)_GetOrCreateFolderTypeDescription(&v4, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v5) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 24LL))(v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  CFolderTypeDescription::_Reset((CFolderTypeDescription *)((char *)this - 8));
  return 0LL;
}
