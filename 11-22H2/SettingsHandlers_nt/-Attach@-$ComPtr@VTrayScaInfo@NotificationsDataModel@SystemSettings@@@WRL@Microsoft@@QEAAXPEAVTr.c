/*
 * XREFs of ?Attach@?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x1800B1BE8
 * Callers:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@PEBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@$$QEAPEBG0@Z @ 0x1800AB5DC (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@PEBGH@Details@WRL@Mic.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B7654 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>::Attach(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
