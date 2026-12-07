/*
 * XREFs of McGenEventUnregister_EtwUnregister
 * Callers:
 *     DeviceRemove
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !EXBUSAUD_PROVIDER_Context )
  {
    return 0;
  }
  result = EtwUnregister(EXBUSAUD_PROVIDER_Context);
  EXBUSAUD_PROVIDER_Context = 0LL;
  return result;
}
