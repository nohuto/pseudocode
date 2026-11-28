/*
 * XREFs of McGenEventRegisterContext_EtwRegister_0 @ 0x1C00355C4
 * Callers:
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegisterContext_EtwRegister_0()
{
  if ( NtfsLog_Context )
    return -1073741811;
  else
    return EtwRegister(&NtfsLog_ControlGuid, McGenControlCallbackV2, &NtfsLog_Context, &NtfsLog_Context);
}
