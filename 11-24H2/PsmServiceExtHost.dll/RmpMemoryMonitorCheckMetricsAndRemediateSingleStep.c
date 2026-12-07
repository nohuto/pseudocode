/*
 * XREFs of ?RmpMemoryMonitorCheckMetricsAndRemediateSingleStep@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 * Callers:
 *     ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callees:
 *     ?RmpMemoryMonitorCheckQueueDecommitRepurposedMemory@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 *     ?RmpMemoryMonitorEmptySystemStore@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1@Z
 *     ?RmpMemoryMonitorEmptyWorkingSets@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1K@Z
 *     ?RmpMemoryMonitorLogCurrentMetrics@@YAXPEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     ?RmpMemoryMonitorRevokeAnyHost@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@_K@Z
 *     ?RmpPolicyPrepareToCheckMetrics@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     ?RmpSystemMemoryMetricsQuery@@YAXPEAU_RM_PARTITION@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall RmpMemoryMonitorCheckMetricsAndRemediateSingleStep(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rcx
  __int64 v7; // rbx
  unsigned __int64 v8; // r10
  __int64 v9; // r14
  unsigned int v10; // r13d
  unsigned __int8 v11; // r9
  unsigned int v12; // edx
  unsigned __int64 v13; // r15
  unsigned __int8 v14; // r10
  unsigned int v15; // r8d
  unsigned int v16; // ebx
  int v17; // r8d
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned int v22; // eax
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v26; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  __int128 v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B0h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR v37; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v39; // [rsp+E0h] [rbp-20h]
  __int128 v40; // [rsp+F0h] [rbp-10h]
  __int128 v41; // [rsp+100h] [rbp+0h]
  __int128 v42; // [rsp+110h] [rbp+10h]
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+120h] [rbp+20h] BYREF
  __int128 v44; // [rsp+130h] [rbp+30h]
  __int128 v45; // [rsp+140h] [rbp+40h]
  __int128 v46; // [rsp+150h] [rbp+50h]
  __int128 v47; // [rsp+160h] [rbp+60h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+170h] [rbp+70h] BYREF
  void *v49; // [rsp+180h] [rbp+80h]
  int v50; // [rsp+188h] [rbp+88h]
  int v51; // [rsp+18Ch] [rbp+8Ch]
  unsigned int *v52; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h]
  int *v54; // [rsp+1A0h] [rbp+A0h]
  __int64 v55; // [rsp+1A8h] [rbp+A8h]
  __int64 *v56; // [rsp+1B0h] [rbp+B0h]
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  __int64 *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  __int64 *v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  __int64 *v62; // [rsp+1E0h] [rbp+E0h]
  __int64 v63; // [rsp+1E8h] [rbp+E8h]

  v5 = *(void **)(a1 + 40);
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  ResetEvent(v5);
  ResetEvent(*(HANDLE *)(a1 + 48));
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
  RmpPolicyPrepareToCheckMetrics(
    *(struct _RM_PARTITION **)a1,
    (struct _RM_POLICY *)(v7 + 400),
    (struct _RM_RESOURCE_USAGE_LIMITS *)a2,
    (struct _RM_SYSTEM_MEMORY_METRICS *)&v29);
  v8 = v30;
  v9 = v7 + 456;
  v43.Ptr = 0LL;
  *(_QWORD *)&v44 = 0LL;
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v10 = 0;
  *(_QWORD *)&v43.Size = *((_QWORD *)&v29 + 1);
  v11 = 0;
  v12 = 4;
  *((_QWORD *)&v45 + 1) = *((_QWORD *)&v31 + 1);
  *((_QWORD *)&v44 + 1) = 0LL;
  *(_QWORD *)&v45 = 0LL;
  v46 = 0uLL;
  v47 = 0LL;
  do
  {
    if ( v8 >= *(_QWORD *)(a2 + 8LL * v12 + 16) )
    {
      if ( v11 <= v12 )
      {
        v11 = v12;
      }
      if ( *(_DWORD *)(v9 + 4LL * v12) )
      {
        break;
      }
    }
    --v12;
  }
  while ( v12 );
  v13 = *((_QWORD *)&v32 + 1);
  v14 = 0;
  v15 = 4;
  do
  {
    if ( *((_QWORD *)&v32 + 1) >= *(_QWORD *)(a2 + 8LL * v15 + 56) )
    {
      if ( v14 <= v15 )
      {
        v14 = v15;
      }
      if ( *(_DWORD *)(v9 + 4LL * v15) )
      {
        break;
      }
    }
    --v15;
  }
  while ( v15 );
  v16 = 3;
  if ( v12 || v15 )
  {
    if ( v12 < v15 )
    {
      v18 = v15;
      v17 = 3;
      v10 = *(_DWORD *)(v9 + 4 * v18 + 20);
      *((_QWORD *)&v46 + 1) = *(_QWORD *)(a2 + 8 * v18 + 56);
      *(_QWORD *)&v46 = *((_QWORD *)&v31 + 1) - *((_QWORD *)&v46 + 1);
    }
    else
    {
      v24 = 1;
      v17 = 1;
      v10 = *(_DWORD *)(v9 + 4LL * v12);
      *(_QWORD *)&v44 = *(_QWORD *)(a2 + 8LL * v12 + 16);
      *((_QWORD *)&v44 + 1) = *((_QWORD *)&v29 + 1) - v44;
    }
    v38 = v43;
    v39 = v44;
    v40 = v45;
    v41 = v46;
    v42 = 0LL;
  }
  else
  {
    v17 = 0;
  }
  v19 = v30;
  *(_BYTE *)(a3 + 1) = v11;
  *(_BYTE *)a3 = v14;
  if ( v11 )
  {
    v20 = *(_QWORD *)(a2 + 8LL * v11 + 16);
    if ( v19 < v20 )
    {
      *(_QWORD *)(a3 + 8) = -1LL;
    }
    else
    {
      *(_QWORD *)(a3 + 8) = v19 - v20;
    }
  }
  if ( v14 )
  {
    v21 = *(_QWORD *)(a2 + 8LL * v14 + 56);
    if ( v13 < v21 )
    {
      *(_QWORD *)(a3 + 16) = -1LL;
    }
    else
    {
      *(_QWORD *)(a3 + 16) = v13 - v21;
    }
  }
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 92) &= ~2u;
    RmpMemoryMonitorLogCurrentMetrics((struct _RM_SYSTEM_MEMORY_METRICS *)&v29);
    return v16;
  }
  if ( v10 != 4
    && (unsigned int)dword_1800E9278 > 4
    && (byte_1800E9288 & 9) != 0
    && (qword_1800E9290 & 9) == qword_1800E9290 )
  {
    v34 = *((_QWORD *)&v41 + 1);
    v35 = v39;
    v62 = &v34;
    v60 = &v35;
    v58 = (__int64 *)&v27;
    v56 = (__int64 *)&v28;
    v54 = &v24;
    v52 = &v25;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    v28 = v19;
    v24 = v17;
    v27 = v13;
    v25 = v10;
    v63 = 8LL;
    v61 = 8LL;
    v59 = 8LL;
    v57 = 8LL;
    v55 = 4LL;
    v53 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 9LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    v49 = &unk_1800DACFE;
    UserData.Reserved = 2;
    v50 = 140;
    v51 = 1;
    v26 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  ResetEvent(*(HANDLE *)(a1 + 32));
  switch ( v10 )
  {
    case 2u:
      v22 = RmpMemoryMonitorEmptyWorkingSets((__int64 *)a1, (__int64)&v29, (__int64)&v38, 0);
LABEL_51:
      v16 = v22;
      goto LABEL_52;
    case 3u:
      v16 = RmpMemoryMonitorEmptyWorkingSets((__int64 *)a1, (__int64)&v29, (__int64)&v38, 1u);
      if ( v16 != 2 || (*(_BYTE *)(a1 + 92) & 4) != 0 )
      {
        goto LABEL_52;
      }
      *((_QWORD *)&v41 + 1) = *(_QWORD *)(a2 + 112);
      v22 = RmpMemoryMonitorEmptySystemStore(a1, (__int64)&v29, (__int64)&v38);
      goto LABEL_51;
    case 4u:
      RmpMemoryMonitorCheckQueueDecommitRepurposedMemory((struct _RM_MEMORY_MONITOR_DATA *)a1);
      goto LABEL_52;
    case 5u:
      RmpMemoryMonitorCheckQueueDecommitRepurposedMemory((struct _RM_MEMORY_MONITOR_DATA *)a1);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 508LL) & 2) != 0 )
      {
        v16 = RmpMemoryMonitorEmptyWorkingSets((__int64 *)a1, (__int64)&v29, (__int64)&v38, 0x1Fu);
        if ( v16 != 2 )
        {
          goto LABEL_52;
        }
      }
      v22 = RmpMemoryMonitorRevokeExtraActivities((_QWORD *)a1, v39);
      goto LABEL_51;
  }
  if ( v10 != 7 )
  {
    v16 = 2;
LABEL_52:
    *(_DWORD *)(a1 + 92) &= ~2u;
    goto LABEL_53;
  }
  v16 = RmpMemoryMonitorRevokeAnyHost(a1, (__int64)&v29, (__int64)&v38, (struct _RM_RESOURCE_USAGE_LIMITS *)a2);
  if ( v16 != 2 )
  {
    goto LABEL_52;
  }
LABEL_53:
  if ( dword_1800E9278 )
  {
    if ( v10 != 4 )
    {
      RmpSystemMemoryMetricsQuery(*(struct _RM_PARTITION **)a1, (struct _RM_SYSTEM_MEMORY_METRICS *)&v29);
      if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 9) != 0 && (qword_1800E9290 & 9) == qword_1800E9290 )
      {
        v28 = *((_QWORD *)&v32 + 1);
        v27 = v30;
        v26 = v16;
        *(_QWORD *)&v47 = &v28;
        *(_QWORD *)&v46 = &v27;
        *(_QWORD *)&v45 = &v26;
        *(_DWORD *)&v37.Level = 516;
        v43.Ptr = (ULONGLONG)off_1800E9280;
        *((_QWORD *)&v47 + 1) = 8LL;
        *((_QWORD *)&v46 + 1) = 8LL;
        *((_QWORD *)&v45 + 1) = 4LL;
        *(_DWORD *)&v37.Id = 184549376;
        v37.Keyword = 9LL;
        v43.Size = *(unsigned __int16 *)off_1800E9280;
        *(_QWORD *)&v44 = &unk_1800DAA40;
        v43.Reserved = 2;
        *((_QWORD *)&v44 + 1) = 0x10000004ALL;
        v25 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(qword_1800E9298, &v37, 0LL, 0LL, 5u, &v43);
      }
    }
  }
  return v16;
}
