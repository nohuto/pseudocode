/*
 * XREFs of McGenEventRegister_EtwRegister @ 0x1C0036804
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !NtfsGeneralEventProvider_Context[0] )
    return EtwRegister(
             &NtfsGeneralEventProvider,
             McGenControlCallbackV2,
             NtfsGeneralEventProvider_Context,
             NtfsGeneralEventProvider_Context);
  return result;
}
