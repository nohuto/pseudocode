/*
 * XREFs of IsNetDriveStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall IsNetDriveStub(int iDrive)
{
  return IsNetDrive(iDrive);
}
