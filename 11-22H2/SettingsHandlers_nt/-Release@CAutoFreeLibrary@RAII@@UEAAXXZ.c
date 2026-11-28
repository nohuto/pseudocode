/*
 * XREFs of ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x1800F13F0
 * Callers:
 *     ??1CAutoFreeLibrary@RAII@@UEAA@XZ @ 0x1800EF7AC (--1CAutoFreeLibrary@RAII@@UEAA@XZ.c)
 *     ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z @ 0x1800EFC00 (--_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x1800F0FD0 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     SystemSettings::DataModel::ReadQMRSettings @ 0x1800F114C (SystemSettings--DataModel--ReadQMRSettings.c)
 * Callees:
 *     <none>
 */

void __fastcall RAII::CAutoFreeLibrary::Release(RAII::CAutoFreeLibrary *this)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 1);
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
