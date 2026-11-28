/*
 * XREFs of InetReleasePortReservationsByKey @ 0x1C006BC1C
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C012B9F0 (InetSetAllPortReservationGrantingParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0144B90 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     DeleteExclusionsByKey @ 0x1C00CC9B2 (DeleteExclusionsByKey.c)
 *     PtClientReleasePortRange @ 0x1C00D0FD2 (PtClientReleasePortRange.c)
 *     DeleteExclusion @ 0x1C012CC08 (DeleteExclusion.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, PVOID a2)
{
  unsigned int v4; // ebp
  PVOID *p_SharedWaiters; // rbx
  PVOID *v6; // rcx
  int v7; // r14d
  int v8; // eax
  _QWORD *v9; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  int v12; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v13[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v14; // [rsp+58h] [rbp-30h]

  memset(v13, 0, sizeof(v13));
  v4 = 5;
  v14 = 0LL;
  v12 = 5;
  do
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    if ( PortTrackerEnabled )
    {
      v8 = DeleteExclusionsByKey((_DWORD)Resource, (_DWORD)a2, (unsigned int)v13, 5, (__int64)&v12);
      v4 = v12;
      v7 = v8;
    }
    else
    {
      p_SharedWaiters = &Resource[1].SharedWaiters;
      while ( 1 )
      {
        v6 = (PVOID *)*p_SharedWaiters;
        if ( !*p_SharedWaiters )
          break;
        if ( v6[3] == a2 )
        {
          v9 = *p_SharedWaiters;
          *p_SharedWaiters = *v6;
          DeleteExclusion(Resource, v9);
        }
        else
        {
          p_SharedWaiters = (PVOID *)*p_SharedWaiters;
        }
      }
      v7 = 0;
    }
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( PortTrackerEnabled && v4 )
    {
      v10 = v13;
      v11 = v4;
      do
      {
        PtClientReleasePortRange(*v10);
        *v10++ = 0LL;
        --v11;
      }
      while ( v11 );
    }
  }
  while ( v7 == 261 );
}
