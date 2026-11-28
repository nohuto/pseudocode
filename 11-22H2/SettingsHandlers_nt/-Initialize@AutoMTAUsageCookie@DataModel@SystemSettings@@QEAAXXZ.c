/*
 * XREFs of ?Initialize@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180026B9C
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AutoMTAUsageCookie::Initialize(CO_MTA_USAGE_COOKIE *this)
{
  if ( !*this )
    CoIncrementMTAUsage(this);
}
