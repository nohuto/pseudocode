/*
 * XREFs of FindRSAccess
 * Callers:
 *     AccessBaseField
 *     RawFieldAccess
 *     RegRSAccess
 *     SupportsOnlyRawAccess
 * Callees:
 *     <none>
 */

__int64 __fastcall FindRSAccess(int a1)
{
  KIRQL v2; // al
  __int64 i; // rbx

  v2 = ExAcquireSpinLockShared(&RSAccessLock);
  for ( i = gpRSAccessHead; i && *(_DWORD *)(i + 8) != a1; i = *(_QWORD *)i )
  {
    ;
  }
  ExReleaseSpinLockShared(&RSAccessLock, v2);
  return i;
}
