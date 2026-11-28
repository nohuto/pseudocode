/*
 * XREFs of ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017FE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CNavigateURLSetting::Invoke(
        SystemSettings::DataModel::CNavigateURLSetting *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  return SystemSettings::DataModel::LaunchImmersive(a2, *(HWND *)(*((_QWORD *)this + 11) + 24LL), a3);
}
