/*
 * XREFs of IopLiveDumpTrace
 * Callers:
 *     IoCaptureLiveDump
 *     IopLiveDumpStartDumpDataBuffering
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     EtwWriteEx
 *     IopLiveDumpIsTracingEnabled
 */

char IopLiveDumpTrace()
{
  char result; // al
  const EVENT_DESCRIPTOR *v1; // rcx

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return EtwWriteEx(IopLiveDumpEtwRegHandle, v1, 0LL, 0, 0LL, 0LL, 0, 0LL);
  }
  return result;
}
