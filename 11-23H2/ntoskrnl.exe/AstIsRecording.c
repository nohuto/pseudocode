/*
 * XREFs of AstIsRecording
 * Callers:
 *     AstLogDeviceCreated
 *     AstLogDeviceSDDLUpdated
 * Callees:
 *     <none>
 */

bool AstIsRecording()
{
  return AstIsActive && dword_140C038E0;
}
