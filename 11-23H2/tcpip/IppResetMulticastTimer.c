/*
 * XREFs of IppResetMulticastTimer @ 0x1C00AAB24
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C007B4DC (IppModifyMulticastGroupUnderLock.c)
 *     IppReconnectMulticastAddress @ 0x1C0094808 (IppReconnectMulticastAddress.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00AA3DC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C019A3B0 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     TtStartTimerEx @ 0x1C00AAC40 (TtStartTimerEx.c)
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 */

void __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5, char a6)
{
  __int64 v6; // rbx
  unsigned __int64 v9; // rdi
  unsigned int started; // eax
  unsigned int v11; // eax

  v6 = *(_QWORD *)(a3 + 8);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
    goto LABEL_3;
  }
  v11 = 0;
  if ( (unsigned int)(*(_DWORD *)(a2 + 20) - v9) <= 0x7FFFFFFF )
    v11 = *(_DWORD *)(a2 + 20) - v9;
  if ( v11 > a4 && !a6 )
  {
    TtStopTimer(a1, a2);
LABEL_3:
    if ( !a5 && (*(_BYTE *)(v6 + 410) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v6 + 760),
        (PIO_WORKITEM_ROUTINE)IppMulticastWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v6);
      *(_BYTE *)(v6 + 410) |= 4u;
    }
    started = TtStartTimerEx(a1, a2, (unsigned int)v9, a5);
    if ( started )
      IppTimerUpdateNextExpirationTick(v9, started);
  }
}
