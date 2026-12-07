/*
 * XREFs of ?ndisReleaseStackTrace@@YAXK@Z
 * Callers:
 *     ?ndisFillEventLogEntry@@YAXPEAU_NDIS_EVENT_LOG@@KGPEAX@Z
 *     ?ndisFreeEventLog@@YAXPEAUNDIS_EVENT_LOG_HANDLE__@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 * Callees:
 *     ??1KAcquireSpinLock@@QEAA@XZ
 */

void __fastcall ndisReleaseStackTrace(ULONG_PTR Signature)
{
  ULONG_PTR v1; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rbx
  int v4; // r8d
  KAcquireSpinLock v5; // [rsp+20h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned int)Signature;
  if ( unk_1C00F55A8 )
  {
    v5.m_lock = (KSpinLockBase *)&ndisStackTraces;
    v5.m_oldIrql = KeAcquireSpinLockRaiseToDpc(&ndisStackTraces);
    if ( (_DWORD)v1 == 1 )
    {
      --unk_1C00F55D8;
    }
    else
    {
      memset(&Context, 0, sizeof(Context));
      v2 = RtlLookupEntryHashTable(&unk_1C00F55B0, v1, &Context);
      v3 = v2;
      if ( v2 )
      {
        v4 = LODWORD(v2[1].Linkage.Flink) ^ (LODWORD(v2[1].Linkage.Flink) ^ (LODWORD(v2[1].Linkage.Flink) - 1)) & 0x3FFFFFFF;
        LODWORD(v2[1].Linkage.Flink) = v4;
        if ( (v4 & 0x3FFFFFFF) == 0 )
        {
          RtlRemoveEntryHashTable(&unk_1C00F55B0, v2, &Context);
          ExFreePoolWithTag(v3, 0);
        }
      }
    }
    KAcquireSpinLock::~KAcquireSpinLock(&v5);
  }
}
