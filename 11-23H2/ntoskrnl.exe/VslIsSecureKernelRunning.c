/*
 * XREFs of VslIsSecureKernelRunning
 * Callers:
 *     ExpQuerySystemInformation
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpFreeDumpBuffers
 * Callees:
 *     <none>
 */

char VslIsSecureKernelRunning()
{
  return VslVsmEnabled;
}
