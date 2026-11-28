/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_@@CA@XZ @ 0x180202C10
 * Callers:
 *     <none>
 * Callees:
 *     ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180038230 (--_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = __std_init_once_begin_initialize(
             &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
                             (SystemSettings::DataModel::DefenderPCSettingsLogging *)Context,
                             0);
  }
  return result;
}
