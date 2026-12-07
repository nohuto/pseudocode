/*
 * XREFs of ?RmpOfferLazyDecommitCheckQueueWork@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpMemoryMonitorCheckQueueDecommitRepurposedMemory@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?RmpPartitionTableActOnActivePartitions@@YAJPEAU_RM_PARTITION_TABLE@@KP6AJPEAU_RM_PARTITION@@PEAX@Z2@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall RmpOfferLazyDecommitCheckQueueWork(struct _RM_SERVICE_GLOBALS *a1)
{
  unsigned int v1; // ebx
  PTP_WORK *v2; // rdi
  bool v3; // zf
  unsigned __int64 v5; // rdx
  __int64 v7; // rcx
  LARGE_INTEGER v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (PTP_WORK *)((char *)a1 + 216);
  v3 = (*((_BYTE *)a1 + 240) & 1) == 0;
  v8.QuadPart = 0LL;
  if ( v3 )
  {
    RtlQueryUnbiasedInterruptTime(&v8);
    v5 = v8.QuadPart - (_QWORD)v2[4];
    if ( v5 <= 10000 * (unsigned __int64)*((unsigned int *)v2 + 10) )
    {
      return (unsigned int)-1073741199;
    }
    else if ( (*((_BYTE *)a1 + 3528) & 1) != 0 )
    {
      return (unsigned int)-1073741058;
    }
    else
    {
      RmpPartitionTableActOnActivePartitions(
        (PRTL_SRWLOCK)a1 + 39,
        v5,
        (int (*)(struct _RM_PARTITION *, void *))RmpOfferLazyDecommitQueuePartitionHosts,
        v2);
      if ( v2[1] == (PTP_WORK)(v2 + 1) )
      {
        return (unsigned int)-1073740704;
      }
      else
      {
        if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 9LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            v7,
            byte_1800DB1A0);
        }
        TpPostWork(*v2);
        *((_DWORD *)v2 + 6) |= 1u;
      }
    }
  }
  else
  {
    return (unsigned int)-1073740682;
  }
  return v1;
}
