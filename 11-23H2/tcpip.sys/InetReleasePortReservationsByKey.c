/*
 * XREFs of InetReleasePortReservationsByKey
 * Callers:
 *     InetSetAllPortReservationGrantingParameters
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     DeleteExclusionsByKey
 *     PtClientReleasePortRange
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, ULONG *a2)
{
  unsigned int v4; // esi
  int v5; // eax
  int v6; // r14d
  __int64 *v7; // rbx
  __int64 v8; // rbp
  int v9; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]

  memset(v10, 0, sizeof(v10));
  v4 = 5;
  v11 = 0LL;
  v9 = 5;
  do
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    if ( PortTrackerEnabled )
    {
      v5 = DeleteExclusionsByKey((RTL_BITMAP *)Resource, a2, (__int64)v10, 5u, &v9);
      v4 = v9;
    }
    else
    {
      v5 = DeleteExclusionsByKey((RTL_BITMAP *)Resource, a2, 0LL, 0, 0LL);
    }
    v6 = v5;
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( PortTrackerEnabled && v4 )
    {
      v7 = (__int64 *)v10;
      v8 = v4;
      do
      {
        PtClientReleasePortRange(*v7);
        *v7++ = 0LL;
        --v8;
      }
      while ( v8 );
    }
  }
  while ( v6 == 261 );
}
