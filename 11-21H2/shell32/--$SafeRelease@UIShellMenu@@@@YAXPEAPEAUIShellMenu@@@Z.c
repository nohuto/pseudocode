/*
 * XREFs of ??$SafeRelease@UIShellMenu@@@@YAXPEAPEAUIShellMenu@@@Z @ 0x1805BCE1C
 * Callers:
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x1805BCFF0 (--1CTrackShellMenu@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellMenu>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
