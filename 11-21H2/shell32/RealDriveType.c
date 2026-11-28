/*
 * XREFs of RealDriveType @ 0x1802D0840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall RealDriveType(int iDrive, BOOL fOKToHitNet)
{
  return DriveType(iDrive);
}
