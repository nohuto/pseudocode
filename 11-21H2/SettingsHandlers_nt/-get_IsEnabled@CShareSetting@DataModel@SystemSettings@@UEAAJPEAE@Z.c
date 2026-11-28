/*
 * XREFs of ?get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AB610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::get_IsEnabled(
        SystemSettings::DataModel::CShareSetting *this,
        CHAR *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( byte_1803342A8 )
    v2 = !SHWindowsPolicy(POLID_DisableMFUTracking, a2);
  *a2 = v2;
  return 0LL;
}
