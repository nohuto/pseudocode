/*
 * XREFs of ??$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z @ 0x1803B01A0
 * Callers:
 *     ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x1803B03EC (--1CPublishedItemEnumerator@@AEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1803B0454 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x1803B31BC (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IUsersFilesDescription>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
