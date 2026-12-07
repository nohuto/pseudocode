/*
 * XREFs of CarLoadConfig
 * Callers:
 *     CarInit
 * Callees:
 *     CarLoadFromDV
 *     CarReadRegistry
 *     memset
 */

__int64 CarLoadConfig()
{
  memset(CarDrivers, 0, sizeof(CarDrivers));
  CarTriageContext = 1;
  CarTipTag = 0;
  CarXdvOptions = 0;
  CarRuleClasses = 0LL;
  if ( (_DWORD)InitializationPhase )
  {
    CarLoadFromDV(1);
    return CarReadRegistry();
  }
  else
  {
    CarLoadFromDV(0);
    return 0LL;
  }
}
