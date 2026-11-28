/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C005E82C
 * Callers:
 *     NtfsFsdShutdown @ 0x1C026AD90 (NtfsFsdShutdown.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !NtfsSystemEventProvider_Context )
    return 0;
  result = EtwUnregister(NtfsSystemEventProvider_Context);
  NtfsSystemEventProvider_Context = 0LL;
  return result;
}
