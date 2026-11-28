/*
 * XREFs of D3DKMTMarkDeviceAsError @ 0x180190F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 D3DKMTMarkDeviceAsError()
{
  RtlSetLastWin32Error(0x7Fu);
  return 3221225594LL;
}
