/*
 * XREFs of McGenEventRegister_EtwRegister
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !W32kControlGuid_Context )
  {
    return EtwRegister(
             &W32kControlGuid,
             (PETWENABLECALLBACK)McGenControlCallbackV2,
             &W32kControlGuid_Context,
             &W32kControlGuid_Context);
  }
  return result;
}
