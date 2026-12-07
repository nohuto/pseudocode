/*
 * XREFs of ?ndisPcwEnumerateInstances@@YAJPEAU_PCW_BUFFER@@@Z
 * Callers:
 *     ndisCounterSetProviderCallback
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisPcwEnumerateSingleInstance@@YAJPEAU_PCW_BUFFER@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 */

__int64 __fastcall ndisPcwEnumerateInstances(PPCW_BUFFER Buffer)
{
  NTSTATUS v2; // ebx
  ULONG ActiveProcessorCount; // r14d
  KIRQL v4; // al
  struct _NDIS_MINIPORT_BLOCK *v5; // rdi
  KIRQL v6; // si
  int v7; // esi

  v2 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
  v5 = ndisMiniportList;
  v6 = v4;
  while ( v5 && v2 >= 0 )
  {
    if ( v5->PnPDeviceState == NdisPnPDeviceStarted && ndisReferenceMiniport(v5, 0x58u) )
    {
      KeReleaseSpinLock(&ndisMiniportListLock, v6);
      v7 = 0;
      if ( ActiveProcessorCount )
      {
        while ( 1 )
        {
          v2 = ndisPcwEnumerateSingleInstance(Buffer, v5, v7);
          if ( v2 < 0 )
          {
            break;
          }
          if ( ++v7 >= ActiveProcessorCount )
          {
            goto LABEL_4;
          }
        }
      }
      else
      {
LABEL_4:
        v2 = ndisPcwEnumerateSingleInstance(Buffer, v5, 4095);
      }
      v6 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
      ndisDereferenceMiniport(v5, 0x58u);
    }
    v5 = v5->NextGlobalMiniport;
  }
  KeReleaseSpinLock(&ndisMiniportListLock, v6);
  if ( v2 >= 0 )
  {
    return (unsigned int)ndisPcwEnumerateSingleInstance(Buffer, 0LL, -2);
  }
  return (unsigned int)v2;
}
