/*
 * XREFs of ?InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z
 * Callers:
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::InsertApp(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(**((_QWORD **)this + 4) + 104LL))(
           *((_QWORD *)this + 4),
           a2);
}
