/*
 * XREFs of ??$SafeRelease@UIShellIconOverlay@@@@YAXPEAPEAUIShellIconOverlay@@@Z @ 0x1800E24F0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x18055F1EC (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellIconOverlay>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
