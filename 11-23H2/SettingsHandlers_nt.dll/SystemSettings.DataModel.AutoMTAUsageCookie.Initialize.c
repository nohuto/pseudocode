/*
 * XREFs of ?Initialize@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AutoMTAUsageCookie::Initialize(CO_MTA_USAGE_COOKIE *this)
{
  if ( !*this )
  {
    CoIncrementMTAUsage(this);
  }
}
