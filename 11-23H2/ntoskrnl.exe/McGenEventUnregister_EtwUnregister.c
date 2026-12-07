/*
 * XREFs of McGenEventUnregister_EtwUnregister
 * Callers:
 *     CarLoggingExit
 * Callees:
 *     EtwUnregister
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !EtwProvider_Context )
  {
    return 0;
  }
  result = EtwUnregister(EtwProvider_Context);
  EtwProvider_Context = 0LL;
  return result;
}
