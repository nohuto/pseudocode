/*
 * XREFs of ?s_RegistryChangeCB@CAccRegistryWatcher@DataModel@SystemSettings@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 */

void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::s_RegistryChangeCB(
        _RTL_CRITICAL_SECTION *a1,
        unsigned __int64 a2)
{
  if ( a1 )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      a1,
      a2);
  }
}
