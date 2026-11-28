/*
 * XREFs of ??7?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NXZ @ 0x1800EFA40
 * Callers:
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x1800F0FD0 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     SystemSettings::DataModel::ReadQMRSettings @ 0x1800F114C (SystemSettings--DataModel--ReadQMRSettings.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::operator!(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v3 = 0LL;
  return (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v1 + 56))(a1, &v3);
}
