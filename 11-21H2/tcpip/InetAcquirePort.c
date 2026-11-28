/*
 * XREFs of InetAcquirePort @ 0x1C012A960
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     TraceVailGuestPortFailure @ 0x1C012C558 (TraceVailGuestPortFailure.c)
 */

__int64 __fastcall InetAcquirePort(
        PERESOURCE Resource,
        int a2,
        __int64 a3,
        struct _KPROCESS *a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // edi
  int v16; // r8d

  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v15 = InetAcquireSpecificPortUnderLock((__int64)Resource, a2, a4, a5, a6, a7, a8, a9, a10);
  }
  else
  {
    ExAcquireResourceSharedLite(Resource, 1u);
    v15 = InetAcquireWildcardPortUnderLock((_RTL_BITMAP *)Resource, a2, a3, a4, a6, a7, a8, a9, a10, a11);
    if ( v15 >= 0 )
      *(_DWORD *)(a9 + 16) |= 4u;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v15 < 0 )
    {
      v16 = (unsigned __int16)*a6;
      if ( (_WORD)v16 )
      {
        LOWORD(v16) = __ROR2__(v16, 8);
        TraceVailGuestPortFailure((_DWORD)a4, Resource[1].SystemResourcesList.Flink, v16, 1, v15, 0);
      }
    }
  }
  return (unsigned int)v15;
}
