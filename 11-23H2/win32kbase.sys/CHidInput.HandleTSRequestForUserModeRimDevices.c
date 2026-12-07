/*
 * XREFs of ?HandleTSRequestForUserModeRimDevices@CHidInput@@EEAAXW4InputTSRequest@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDirectPnpRemoveUserModeRimDevices
 *     RIMDirectStartUserModeRimDeviceClassNotifications
 *     RIMDirectStopUserModeRimDeviceClassNotifications
 */

void __fastcall CHidInput::HandleTSRequestForUserModeRimDevices(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 == 1 )
        {
          RIMDirectStopUserModeRimDeviceClassNotifications();
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 967);
        }
      }
      else
      {
        RIMDirectStartUserModeRimDeviceClassNotifications();
      }
    }
    else
    {
      RIMDirectPnpRemoveUserModeRimDevices();
    }
  }
}
