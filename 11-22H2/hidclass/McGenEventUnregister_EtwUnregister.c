/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C000F930
 * Callers:
 *     DllUnload @ 0x1C0039470 (DllUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !MS_HIDCLASS_ETW_PROVIDER_Context )
    return 0;
  result = EtwUnregister(MS_HIDCLASS_ETW_PROVIDER_Context);
  MS_HIDCLASS_ETW_PROVIDER_Context = 0LL;
  return result;
}
