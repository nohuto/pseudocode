/*
 * XREFs of WfpGetEpochContext @ 0x1C00B0EA8
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C001DBC0 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpIsOffloadPossibleEx @ 0x1C00B0B60 (WfpIsOffloadPossibleEx.c)
 *     ProcessAleForTcpFastPath @ 0x1C00C0690 (ProcessAleForTcpFastPath.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x1C015C578 (WfpAleUpdateIPsecLsoOffload.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C015E940 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpAleInitializeEpochContext @ 0x1C00B1448 (WfpAleInitializeEpochContext.c)
 */

void __fastcall WfpGetEpochContext(__int64 a1, unsigned __int16 a2, int a3, __int64 a4, __int64 *a5)
{
  int v8; // eax
  __int64 v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v8 = *(_DWORD *)(a1 + 48);
      if ( (v8 & 0x10) == 0 )
      {
        if ( (v8 & 0x1000) == 0 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpGetEpochContext");
          _m_prefetchw((const void *)(a1 + 48));
          v10 = *(_DWORD *)(a1 + 48);
          do
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v10 | 0x1000, v10);
          }
          while ( v11 != v10 );
          if ( (v10 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, a3, 0, 0, 0, a1 + 360);
          AleReleaseEndpointLock(a1, &LockHandle);
        }
        v9 = a1 + 360;
        goto LABEL_6;
      }
    }
    if ( a4 )
    {
      v9 = a4 + 360;
LABEL_6:
      *a5 = v9;
    }
  }
}
