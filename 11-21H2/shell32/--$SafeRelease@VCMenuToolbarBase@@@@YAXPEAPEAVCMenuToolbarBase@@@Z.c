/*
 * XREFs of ??$SafeRelease@VCMenuToolbarBase@@@@YAXPEAPEAVCMenuToolbarBase@@@Z @ 0x1805C9A50
 * Callers:
 *     ??1CAccessible@@UEAA@XZ @ 0x1805C9CA8 (--1CAccessible@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<CMenuToolbarBase>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
