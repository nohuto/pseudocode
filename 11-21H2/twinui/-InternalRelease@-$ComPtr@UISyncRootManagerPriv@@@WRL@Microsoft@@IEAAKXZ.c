/*
 * XREFs of ?InternalRelease@?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B90E4
 * Callers:
 *     ??1?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B8B04 (--1-$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetOneDriveSyncRootCount@@YAKXZ @ 0x1800B8EBC (-GetOneDriveSyncRootCount@@YAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISyncRootManagerPriv>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
