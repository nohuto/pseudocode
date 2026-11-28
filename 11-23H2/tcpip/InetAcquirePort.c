/*
 * XREFs of InetAcquirePort @ 0x1C013EED4
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058720 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C006F168 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014AE7C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058DB8 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     TraceVailGuestPortFailure @ 0x1C01409B8 (TraceVailGuestPortFailure.c)
 */

__int64 __fastcall InetAcquirePort(
        __int64 a1,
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
    ExAcquireResourceExclusiveLite((PERESOURCE)a1, 1u);
    v15 = InetAcquireSpecificPortUnderLock(a1, a2, a4, a5, a6, a7, a8, a9, a10);
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)a1, 1u);
    v15 = InetAcquireWildcardPortUnderLock((_RTL_BITMAP *)a1, a2, a3, a4, a6, a7, a8, a9, a10, a11);
    if ( v15 >= 0 )
      *(_DWORD *)(a9 + 16) |= 4u;
  }
  ExReleaseResourceLite((PERESOURCE)a1);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v15 < 0 )
    {
      v16 = (unsigned __int16)*a6;
      if ( (_WORD)v16 )
      {
        LOWORD(v16) = __ROR2__(v16, 8);
        TraceVailGuestPortFailure((_DWORD)a4, *(_DWORD *)(a1 + 104), v16, 1, v15, 0);
      }
    }
  }
  return (unsigned int)v15;
}
