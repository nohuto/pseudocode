/*
 * XREFs of TxfSeekFirstRM
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCommonDeviceControl
 *     NtfsReleaseAllFiles
 *     TxfCheckpointTimerWork
 *     TxfFlushTxfLsnForNtfsLsn
 *     TxfShutdownVolume
 *     TxfSurpriseShutdownVolume
 *     TxfThawRmsWorker
 * Callees:
 *     <none>
 */

void __fastcall TxfSeekFirstRM(__int64 a1, volatile signed __int32 **a2)
{
  _FAST_MUTEX *v2; // rsi
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rcx
  signed __int32 v7; // eax
  volatile signed __int32 *v8; // rdx

  v2 = (_FAST_MUTEX *)(a1 + 6336);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6336));
  v5 = (volatile signed __int32 **)(a1 + 5824);
  v6 = *v5;
  if ( *v5 == (volatile signed __int32 *)v5 )
  {
    goto LABEL_5;
  }
  while ( 1 )
  {
    *a2 = v6;
    v7 = _InterlockedExchangeAdd(v6 + 16, 1u);
    v8 = *a2;
    if ( v7 + 1 > 1 )
    {
      break;
    }
    _InterlockedDecrement(v8 + 16);
    v6 = *(volatile signed __int32 **)v6;
    if ( v6 == (volatile signed __int32 *)v5 )
    {
      goto LABEL_5;
    }
  }
  _InterlockedAdd(v8 + 16, 1u);
  _InterlockedAdd(*a2 + 13, 1u);
  _InterlockedDecrement(*a2 + 16);
  if ( v6 == (volatile signed __int32 *)v5 )
  {
LABEL_5:
    *a2 = 0LL;
  }
  ExReleaseFastMutexUnsafe(v2);
}
