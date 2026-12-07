/*
 * XREFs of ?ndisNsiScheduleIfBlockRodChangeNotification@@YAJPEAU_NDIS_IF_BLOCK@@PEAEKK@Z
 * Callers:
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisOidPostPacketFilter@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 * Callees:
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 *     NdisReferenceWithTag
 */

__int64 __fastcall ndisNsiScheduleIfBlockRodChangeNotification(
        struct _NDIS_IF_BLOCK *a1,
        void (__fastcall *a2)(_NDIS_WORK_ITEM *, void *),
        int a3,
        int a4)
{
  unsigned int v4; // edi
  struct _NDIS_WORK_ITEM *Pool2; // rax
  struct _NDIS_WORK_ITEM *v10; // rsi
  KIRQL v11; // bl

  v4 = 0;
  Pool2 = (struct _NDIS_WORK_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'iwDN');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2->Context = Pool2;
    Pool2[1].Context = a1;
    Pool2->Routine = (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))&ndisNsiQueuedIfBlockRodChangeNotification;
    Pool2[1].Routine = a2;
    *(_DWORD *)Pool2[1].WrapperReserved = a3;
    *(_DWORD *)&Pool2[1].WrapperReserved[4] = a4;
    v11 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a1->RefCountTracker, 0xAu);
    ++a1->Ref;
    KeReleaseSpinLock(&ndisIfListLock, v11);
    ndisScheduleWorkItemInternal(v10);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
