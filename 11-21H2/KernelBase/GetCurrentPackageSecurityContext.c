/*
 * XREFs of GetCurrentPackageSecurityContext @ 0x180128F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageSecurityContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx

  v2 = 0;
  if ( !a2 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v5 = *((_QWORD *)ARI::Globals::ppgStatic + 10);
    if ( v5 )
      *a2 = v5;
    else
      v2 = 1168;
  }
  else
  {
    v2 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v2;
}
