/*
 * XREFs of ?RmpSystemNotificationPowerCallback@@YAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RemoveIoCountersFromCirculation@ResourceManager@ExecutionModel@@QEAAX_KPEAVBaseResourceSet@2@@Z
 *     ?ReplenishIoCounterPool@ResourceManager@ExecutionModel@@QEAAX_K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpPartitionTableActOnActivePartitions@@YAJPEAU_RM_PARTITION_TABLE@@KP6AJPEAU_RM_PARTITION@@PEAX@Z2@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpTelemetrySetTimer@@YAXPEAU_RM_SERVICE_GLOBALS@@KK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall RmpSystemNotificationPowerCallback(struct _RM_SERVICE_GLOBALS *a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // ecx
  unsigned int v8; // ebx
  DWORD TickCount; // eax
  unsigned __int64 v10; // r8
  ExecutionModel::ResourceManager *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // edx
  __int64 v17; // rax
  unsigned int v18; // [rsp+30h] [rbp-B8h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-B4h]
  unsigned int v20; // [rsp+38h] [rbp-B0h] BYREF
  int v21; // [rsp+3Ch] [rbp-ACh] BYREF
  _BYTE v22[144]; // [rsp+40h] [rbp-A8h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v22);
  RmpAcquireGlobalLock();
  v5 = *((_DWORD *)a1 + 164);
  v6 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 - *a3;
  if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == *a3 )
  {
    v6 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 - a3[1];
  }
  v7 = *((_DWORD *)a3 + 5);
  if ( v6 )
  {
    if ( v7 )
    {
      v8 = v5 & 0xFFFFFFFD;
    }
    else
    {
      v8 = v5 | 2;
    }
  }
  else
  {
    v8 = v5 | 1;
    if ( !v7 )
    {
      v8 = *((_DWORD *)a1 + 164) & 0xFFFFFFFE;
    }
  }
  v18 = *((_DWORD *)a1 + 164);
  v19 = v8;
  RmpPartitionTableActOnActivePartitions(
    (PRTL_SRWLOCK)a1 + 39,
    v6,
    (int (*)(struct _RM_PARTITION *, void *))RmpMemoryMonitorInstanceOnSystemStateChanged,
    &v18);
  TickCount = GetTickCount();
  RmpTelemetrySetTimer(a1, (v8 & 1) != 0 ? 3600000 : 900000, TickCount);
  v10 = *((unsigned int *)a1 + 131);
  v11 = (ExecutionModel::ResourceManager *)*((_QWORD *)a1 + 442);
  if ( (_DWORD)v10 )
  {
    v16 = (v19 >> 1) & 1;
    if ( ((v18 >> 1) & 1) != v16 )
    {
      if ( v16 )
      {
        ExecutionModel::ResourceManager::RemoveIoCountersFromCirculation(
          v11,
          *((unsigned int *)a1 + 131),
          (struct ExecutionModel::BaseResourceSet *)v10);
      }
      else
      {
        v17 = *((_QWORD *)v11 + 4);
        *((_QWORD *)v11 + 6) -= v10;
        if ( (*(_BYTE *)(v17 + 1272) & 4) == 0 )
        {
          ExecutionModel::ResourceManager::ReplenishIoCounterPool(v11, v10);
        }
      }
    }
  }
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    v21 = *((_DWORD *)a1 + 164);
    v20 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_1800C5155,
      v13,
      v14,
      (__int64)&v21,
      (__int64)&v20);
  }
  *((_DWORD *)a1 + 164) = v8;
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
  return 0LL;
}
