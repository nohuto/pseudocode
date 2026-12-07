/*
 * XREFs of ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 * Callers:
 *     ndisPnpRefresh
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfOpenInterfacePersistedStorage@@YAJAEBU_GUID@@AEAVKRegKey@@K@Z
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 *     NdisReferenceWithTag
 */

void __fastcall ndisIfCreateOrUpdateInterface(struct _GUID *a1)
{
  int v2; // eax
  KIRQL v3; // si
  struct _LIST_ENTRY *InterfaceByInterfaceGuid; // rax
  struct _LIST_ENTRY *v5; // rdi
  KIRQL v6; // bl
  int Flink_high; // ebx
  KIRQL v8; // si
  HANDLE v9; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v2 = ndisIfOpenInterfacePersistedStorage(a1, (struct KRegKey *)&v9);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741772 )
  {
    KRegKey::~KRegKey((KRegKey *)&v9);
    return;
  }
  v3 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(a1);
  v5 = InterfaceByInterfaceGuid;
  if ( InterfaceByInterfaceGuid )
  {
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)InterfaceByInterfaceGuid[89].Blink, 0xFu);
    ++LODWORD(v5[81].Blink);
  }
  KeReleaseSpinLock(&ndisIfListLock, v3);
  if ( !v9 )
  {
    goto LABEL_12;
  }
  if ( !v5 )
  {
    if ( v9 )
    {
      Handle = 0LL;
      ndisLoadNetworkInterfaceFromPersistedState(a1, (struct KRegKey *)&v9, (struct KRegKey *)&Handle);
      if ( Handle )
      {
        ZwClose(Handle);
      }
      goto LABEL_17;
    }
LABEL_12:
    if ( v5 )
    {
      Flink_high = 0;
      v8 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      if ( LODWORD(v5[87].Blink) == 1 )
      {
        Flink_high = HIDWORD(v5->Flink);
      }
      IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v5, 0xFu);
      KeReleaseSpinLock(&ndisIfListLock, v8);
      if ( Flink_high )
      {
        ndisIfDeregisterInterfaceEx(Flink_high, RunAsynchronous);
      }
    }
    goto LABEL_17;
  }
  ndisIfUpdateIfBlockFromPersistedState((struct _NDIS_IF_BLOCK *)v5, (struct KRegKey *)&v9);
  v6 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v5, 0xFu);
  KeReleaseSpinLock(&ndisIfListLock, v6);
LABEL_17:
  if ( v9 )
  {
    ZwClose(v9);
  }
}
