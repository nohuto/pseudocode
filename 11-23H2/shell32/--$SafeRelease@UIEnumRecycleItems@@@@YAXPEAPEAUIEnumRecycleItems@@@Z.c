/*
 * XREFs of ??$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z @ 0x1804934D0
 * Callers:
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x180493B38 (--1CRecycleBinEnumMgr@@AEAA@XZ.c)
 *     ?Reset@CRecycleBinEnumMgr@@UEAAJXZ @ 0x180494BA0 (-Reset@CRecycleBinEnumMgr@@UEAAJXZ.c)
 *     ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x1804952D4 (-_NextBin@CRecycleBinEnumMgr@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IEnumRecycleItems>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
