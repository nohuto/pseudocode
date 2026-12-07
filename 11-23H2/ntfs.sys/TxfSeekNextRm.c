/*
 * XREFs of TxfSeekNextRm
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
 *     TxfDeleteTxfRmcb
 */

void __fastcall TxfSeekNextRm(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 v3; // rbx
  _FAST_MUTEX *v4; // rbp
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdx
  signed __int32 v7; // eax
  volatile signed __int32 *v8; // rcx

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 2);
  v4 = (_FAST_MUTEX *)(v3 + 6336);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6336));
  v5 = (volatile signed __int32 *)(v3 + 5824);
  v6 = *(volatile signed __int32 **)*a1;
  if ( v6 == v5 )
  {
    goto LABEL_2;
  }
  while ( 1 )
  {
    *a1 = v6;
    v7 = _InterlockedExchangeAdd(v6 + 16, 1u);
    v8 = *a1;
    if ( v7 + 1 > 1 )
    {
      break;
    }
    _InterlockedDecrement(v8 + 16);
    v6 = *(volatile signed __int32 **)v6;
    if ( v6 == v5 )
    {
      goto LABEL_2;
    }
  }
  _InterlockedAdd(v8 + 16, 1u);
  _InterlockedAdd(*a1 + 13, 1u);
  _InterlockedDecrement(*a1 + 16);
  if ( v6 == v5 )
  {
LABEL_2:
    *a1 = 0LL;
  }
  ExReleaseFastMutexUnsafe(v4);
  _InterlockedDecrement(v1 + 13);
  if ( _InterlockedExchangeAdd(v1 + 16, 0xFFFFFFFF) == 1 )
  {
    TxfDeleteTxfRmcb((char *)v1);
  }
}
