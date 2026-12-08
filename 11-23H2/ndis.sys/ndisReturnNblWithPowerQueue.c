/*
 * XREFs of ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall ndisReturnNblWithPowerQueue(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3)
{
  char v3; // r13
  int v4; // r14d
  struct _NET_BUFFER_LIST *i; // rax
  KIRQL v9; // bp
  unsigned __int64 *p_PowerStateLock; // rcx
  char v11; // r15
  struct _NET_BUFFER_LIST *Alignment; // rax
  struct _NET_BUFFER_LIST *v13; // rcx
  unsigned __int64 *v14; // rcx
  unsigned __int64 *v15; // rcx
  unsigned __int64 *v16; // rcx

  v3 = 0;
  v4 = 0;
  if ( !a1->SelectiveSuspend )
  {
    goto LABEL_6;
  }
  for ( i = a2; i; ++v4 )
  {
    i = (struct _NET_BUFFER_LIST *)i->Link.Alignment;
  }
  if ( ndisSetBusyAsync(a1, v4, 0x36u, (__int64)a2, 0) )
  {
    v3 = 1;
LABEL_6:
    if ( (a1->InfoFlags & 0x80000000) != 0 && ndisNoPauseOnSuspend )
    {
      v9 = 0;
      p_PowerStateLock = &a1->PowerStateLock;
      if ( (a3 & 1) != 0 )
      {
        KeAcquireSpinLockAtDpcLevel(p_PowerStateLock);
        v11 = 1;
      }
      else
      {
        v11 = 0;
        v9 = KeAcquireSpinLockRaiseToDpc(p_PowerStateLock);
      }
      if ( (unsigned int)(a1->DriverPowerState - 2) > 2 || a1->SurpriseRemoveFlushedRcvReturnQueue )
      {
        ++a1->PendingReturnNBLCount;
        v15 = &a1->PowerStateLock;
        if ( v11 )
        {
          KeReleaseSpinLockFromDpcLevel(v15);
        }
        else
        {
          KeReleaseSpinLock(v15, v9);
        }
        a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
        v16 = &a1->PowerStateLock;
        if ( v11 )
        {
          KeAcquireSpinLockAtDpcLevel(v16);
        }
        else
        {
          v9 = KeAcquireSpinLockRaiseToDpc(v16);
        }
        --a1->PendingReturnNBLCount;
      }
      else
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(a2, 0LL, (unsigned __int64)a1->LowPowerRcvReturnNblTracker, 1u, 1);
        }
        Alignment = (struct _NET_BUFFER_LIST *)a2->Link.Alignment;
        v13 = a2;
        while ( Alignment )
        {
          v13 = Alignment;
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        }
        v13->Link.Alignment = (unsigned __int64)a1->LowPowerRcvReturnNbls;
        a1->LowPowerRcvReturnNbls = a2;
      }
      v14 = &a1->PowerStateLock;
      if ( v11 )
      {
        KeReleaseSpinLockFromDpcLevel(v14);
      }
      else
      {
        KeReleaseSpinLock(v14, v9);
      }
    }
    else
    {
      a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
    }
    if ( v3 )
    {
      ndisClearBusy(a1, v4, 54);
    }
  }
}
