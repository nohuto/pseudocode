/*
 * XREFs of WfpGetEpochContext @ 0x1C00CDD7E
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C002C5D0 (WfpIsOffloadPossibleEx.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x1C014B260 (WfpAleUpdateIPsecLsoOffload.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C014E640 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleInitializeEpochContext @ 0x1C01543E0 (WfpAleInitializeEpochContext.c)
 */

void __fastcall WfpGetEpochContext(__int64 a1, unsigned __int16 a2, int a3, __int64 a4, __int64 *a5)
{
  int v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 v11; // rcx
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 40) != 6 || (v8 = *(_DWORD *)(a1 + 48), (v8 & 0x10) != 0) )
    {
      if ( !a4 )
        return;
      v11 = a4 + 360;
    }
    else
    {
      if ( (v8 & 0x1000) == 0 )
      {
        memset(&v12, 0, sizeof(v12));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v12, (__int64)"WfpGetEpochContext");
        _m_prefetchw((const void *)(a1 + 48));
        v9 = *(_DWORD *)(a1 + 48);
        do
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v9 | 0x1000, v9);
        }
        while ( v10 != v9 );
        if ( (v9 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a2, a3, 0, 0, 0, a1 + 360);
        AleReleaseEndpointLock(a1, &v12);
      }
      v11 = a1 + 360;
    }
    *a5 = v11;
  }
}
