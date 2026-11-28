/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C005C5EC
 * Callers:
 *     NtfsFsdShutdown @ 0x1C0262CE0 (NtfsFsdShutdown.c)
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
