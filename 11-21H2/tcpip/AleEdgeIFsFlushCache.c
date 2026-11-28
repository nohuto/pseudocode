/*
 * XREFs of AleEdgeIFsFlushCache @ 0x1C00ADD70
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C00AD218 (AleInspectTcpDatagram.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     AleEdgeIFsCleanup @ 0x1C00ADE0C (AleEdgeIFsCleanup.c)
 */

__int64 __fastcall AleEdgeIFsFlushCache(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rdi
  bool v5; // zf
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  v3 = 0LL;
  v5 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&v7, 0, sizeof(v7));
  if ( !v5 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v7, (__int64)"AleEdgeIFsFlushCache");
    if ( a2 != *(_DWORD *)(a1 + 336) )
    {
      *(_QWORD *)(a1 + 304) = 0LL;
      *(_DWORD *)(a1 + 324) = 0;
      *(_WORD *)(a1 + 320) = 0;
      v3 = *(_QWORD *)(a1 + 312);
      *(_QWORD *)(a1 + 312) = 0LL;
      *(_DWORD *)(a1 + 336) = a2;
    }
    AleReleaseEndpointLock(a1, &v7);
    return AleEdgeIFsCleanup(v3);
  }
  return result;
}
