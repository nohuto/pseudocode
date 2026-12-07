/*
 * XREFs of ?HandleNotification@CTimeZoneLogicSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 */

void __fastcall CTimeZoneLogicSingleton::HandleNotification(__int64 a1, unsigned __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 30 )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (_RTL_CRITICAL_SECTION *)(a1 - 232),
      a2);
  }
}
