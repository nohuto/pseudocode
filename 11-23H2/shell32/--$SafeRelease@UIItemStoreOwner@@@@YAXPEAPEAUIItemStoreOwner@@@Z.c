/*
 * XREFs of ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z @ 0x1803DE510
 * Callers:
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x1803DE548 (--1CItemSetOperations@@EEAA@XZ.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x180579664 (--1CEnumTask@@EEAA@XZ.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057BFC0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IItemStoreOwner>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
