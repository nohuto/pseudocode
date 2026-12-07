/*
 * XREFs of KdGetDebugDevice
 * Callers:
 *     HalpDbgInitSystem
 * Callees:
 *     <none>
 */

__int64 *KdGetDebugDevice()
{
  return &KdDebugDevice;
}
