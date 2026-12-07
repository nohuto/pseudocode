/*
 * XREFs of ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_@@CA@XZ
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::DefenderPCSettingsLogging *__fastcall SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
        SystemSettings::DataModel::DefenderPCSettingsLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
