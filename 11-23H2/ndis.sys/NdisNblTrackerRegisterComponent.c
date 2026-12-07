/*
 * XREFs of NdisNblTrackerRegisterComponent
 * Callers:
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisSelectiveSuspendInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateNoPauseOnSuspend@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisNblTrackerDeleteTracker@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 */

__int64 __fastcall NdisNblTrackerRegisterComponent(__int16 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  ULONG_PTR *Pool2; // rax
  ULONG_PTR *v7; // rbx
  struct PNDIS_PER_PROCESSOR_SLOT__ **v8; // r14
  unsigned int v9; // esi
  struct PNDIS_PER_PROCESSOR_SLOT__ *PerProcessorSlot; // rax
  KIRQL v11; // al
  _QWORD *v12; // rcx

  if ( *(int *)ndisNblTrackerMode < 2 )
  {
    return a2 | 2;
  }
  Pool2 = (ULONG_PTR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'ktDN');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return a2 | 2;
  }
  Pool2[4] = a3;
  v8 = (struct PNDIS_PER_PROCESSOR_SLOT__ **)(Pool2 + 5);
  v9 = 0;
  *((_WORD *)Pool2 + 8) = a1;
  Pool2[3] = a2;
  Pool2[1] = (ULONG_PTR)Pool2;
  *Pool2 = (ULONG_PTR)Pool2;
  do
  {
    PerProcessorSlot = ndisAllocatePerProcessorSlot(1802781774);
    if ( !PerProcessorSlot )
    {
      ndisNblTrackerDeleteTracker(v7);
      return a2 | 2;
    }
    *v8 = PerProcessorSlot;
    ++v9;
    v8 += 2;
  }
  while ( v9 < 2 );
  v11 = KeAcquireSpinLockRaiseToDpc(&ndisNblTrackerListLock);
  v12 = p1;
  if ( *(struct _NDIS_NBL_TRACKER ***)p1 != &ndisNblTrackerList )
  {
    __fastfail(3u);
  }
  *v7 = (ULONG_PTR)&ndisNblTrackerList;
  v7[1] = (ULONG_PTR)v12;
  *v12 = v7;
  p1 = v7;
  KeReleaseSpinLock(&ndisNblTrackerListLock, v11);
  return (unsigned __int64)v7 | 1;
}
