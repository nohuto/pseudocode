/*
 * XREFs of ACPIPepEffectivePowerModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ACPIPepQueueWorker
 */

void __fastcall ACPIPepEffectivePowerModeCallback(int a1, __int64 a2)
{
  bool v4; // zf

  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 24));
  v4 = *(_BYTE *)(a2 + 120) == 0;
  *(_DWORD *)(a2 + 108) = a1;
  if ( v4 )
  {
    *(_BYTE *)(a2 + 120) = 1;
    ACPIPepQueueWorker(a2);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 24));
}
