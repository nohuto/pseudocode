/*
 * XREFs of RealDriveType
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
