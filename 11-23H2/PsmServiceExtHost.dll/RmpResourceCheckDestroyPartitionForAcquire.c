/*
 * XREFs of ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 * Callers:
 *     ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 *     ?ProcessPendingRequestList@ResourceSet@ExecutionModel@@SAJPEAU_RM_PARTITION@@PEAX@Z
 * Callees:
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpPartitionRelease@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpPartitionRevokeAllSets@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpPartitionTableFindActivePartition@@YAPEAU_RM_PARTITION@@PEAU_RM_PARTITION_TABLE@@PEAX@Z
 *     ?RmpPartitionTablePartitionExists@@YAKPEAU_RM_PARTITION_TABLE@@PEAXK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpResourceCheckDestroyPartitionForAcquire(struct _RM_RESOURCE_SET *a1)
{
  void *v1; // rsi
  unsigned int v2; // ebx
  _RTL_SRWLOCK *v5; // r14
  struct _RM_PARTITION *ActivePartition; // rax
  HANDLE *v7; // rdi
  void *v8; // rcx
  struct _RM_OBJECT_HEADER *Next; // rax
  struct _RM_OBJECT_HEADER *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+38h] [rbp-50h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-30h]
  __int64 v15; // [rsp+60h] [rbp-28h]

  v1 = (void *)*((_QWORD *)a1 + 7);
  v2 = 0;
  if ( v1 )
  {
    v5 = *(_RTL_SRWLOCK **)(*(_QWORD *)(*((_QWORD *)a1 + 6) + 1320LL) + 48LL);
    if ( RmpPartitionTablePartitionExists(v5 + 39, *((void **)a1 + 7)) )
    {
      ActivePartition = RmpPartitionTableFindActivePartition(v5 + 39, v1);
      v7 = (HANDLE *)ActivePartition;
      if ( ActivePartition )
      {
        RmpPartitionRevokeAllSets(ActivePartition);
        RmpPartitionRelease(v7);
      }
      return 1;
    }
    else
    {
      RmpObjectTableEnumerationBegin(v5 + 67, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)&v13);
      while ( 1 )
      {
        Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)&v13);
        v10 = Next;
        if ( !Next )
        {
          break;
        }
        v8 = (void *)*((_QWORD *)Next + 7);
        if ( v8 && Next != a1 && NtCompareObjects(v8, v1) >= 0 )
        {
          NtClose(*((HANDLE *)v10 + 7));
          *((_QWORD *)v10 + 7) = 0LL;
        }
        RmpObjectRelease(v10);
      }
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13.Ptr + 16));
      NtClose(v1);
      *((_QWORD *)a1 + 7) = 0LL;
      if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 9LL) )
      {
        v12 = *((_QWORD *)a1 + 4);
        v15 = 8LL;
        v14 = &v12;
        tlgWriteTransfer_EventWriteTransfer(v11, (unsigned __int8 *)dword_1800C584B, 0LL, 0LL, 3u, &v13);
      }
    }
  }
  return v2;
}
