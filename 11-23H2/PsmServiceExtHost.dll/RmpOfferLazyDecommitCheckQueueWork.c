/*
 * XREFs of ?RmpOfferLazyDecommitCheckQueueWork@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpMemoryMonitorCheckQueueDecommitRepurposedMemory@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 * Callees:
 *     ?RmpPartitionTableActOnActivePartitions@@YAJPEAU_RM_PARTITION_TABLE@@KP6AJPEAU_RM_PARTITION@@PEAX@Z2@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpOfferLazyDecommitCheckQueueWork(_RTL_SRWLOCK *a1)
{
  PTP_WORK *v1; // rdi
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-30h] BYREF

  v1 = (PTP_WORK *)&a1[27];
  if ( ((__int64)a1[30].Ptr & 1) != 0 )
  {
    return (unsigned int)-1073740682;
  }
  else
  {
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v4 = InterruptTime.QuadPart - (_QWORD)v1[4];
    if ( v4 > 10000 * (unsigned __int64)*((unsigned int *)v1 + 10) )
    {
      if ( ((__int64)a1[441].Ptr & 1) != 0 )
      {
        return (unsigned int)-1073741058;
      }
      else
      {
        RmpPartitionTableActOnActivePartitions(
          a1 + 39,
          v4,
          (int (*)(struct _RM_PARTITION *, void *))RmpOfferLazyDecommitQueuePartitionHosts,
          v1);
        if ( v1[1] == (PTP_WORK)(v1 + 1) )
        {
          return (unsigned int)-1073740704;
        }
        else
        {
          v3 = 0;
          if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 9LL) )
          {
            tlgWriteTransfer_EventWriteTransfer(v5, (unsigned __int8 *)dword_1800C6530, 0LL, 0LL, 2u, &v8);
          }
          TpPostWork(*v1);
          *((_DWORD *)v1 + 6) |= 1u;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741199;
    }
  }
  return v3;
}
