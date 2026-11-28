/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C015A874
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C0164070 (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00CEDA0 (WfpAleAcquireStackEndpoint.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01295E0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C015A370 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C015A5A8 (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C016EE90 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rcx
  __int64 v6; // rsi
  int v7; // r13d
  KSPIN_LOCK v8; // rdi
  __int64 v9; // r14
  int *v10; // r15
  __int64 v11; // rsi
  unsigned int v12; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  BOOL v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // r15
  _QWORD **v19; // rcx
  _QWORD *v20; // rsi
  BOOL DoesEndpointMatchEnumTemplate; // eax
  __int64 v22; // rbx
  int v24; // [rsp+38h] [rbp-71h] BYREF
  int v25; // [rsp+3Ch] [rbp-6Dh]
  __int64 v26; // [rsp+40h] [rbp-69h] BYREF
  __int64 v27; // [rsp+48h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-59h] BYREF
  __int64 v29; // [rsp+68h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+70h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+88h] [rbp-21h] BYREF

  v5 = endpointHandleTable;
  v26 = 0LL;
  v27 = 0LL;
  v6 = 0LL;
  v24 = 0;
  v7 = 0;
  v8 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a4;
  v10 = a3;
  memset(&v30, 0, sizeof(v30));
  v25 = 0;
  memset(Enumerator, 0, 48);
  if ( *(_DWORD *)endpointHandleTable )
  {
    while ( 2 )
    {
      v11 = 384 * v6;
      v29 = v11;
      v12 = 0;
      RtlAcquireScalableWriteLock(v11 + v5 + 64, &LockHandle);
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)(v11 + endpointHandleTable + 384);
      RtlInitEnumerationHashTable(v13, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      Enumerator[0].HashEntry.Linkage.Flink = (_LIST_ENTRY *)v13;
      while ( (unsigned int)WfpHashtableIteratorGetNext(Enumerator, &v27) )
      {
        v14 = v27 - 512;
        if ( *(_DWORD *)(v27 - 512 + 40) != 6 || (v15 = *(_DWORD *)(v14 + 48), (v15 & 0x10) != 0) )
        {
          v8 = WfpAleAcquireStackEndpoint((_DWORD *)(v27 - 512), (unsigned int *)&v24);
          if ( v8 )
          {
            AleAcquireEndpointLockEx((PKSPIN_LOCK)v14, &v30, (__int64)"WfpAleEnumEndpoints");
            v17 = 0;
            if ( *(_DWORD *)pRemoteEndpointTable )
            {
              while ( 2 )
              {
                v18 = 16LL * v17;
                v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 552));
                v20 = *v19;
                while ( v20 != v19 )
                {
                  DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                                    v14,
                                                    (__int64)(v20 - 75),
                                                    a1,
                                                    (__int64)&v26);
                  if ( v26 )
                    goto LABEL_41;
                  if ( DoesEndpointMatchEnumTemplate )
                  {
                    v26 = WfpAleCopyEndpointToPublic((_QWORD *)v14, (__int64)(v20 - 75), a2, a3, a4);
                    if ( v26 )
                    {
LABEL_41:
                      AleReleaseEndpointLock(v14, &v30);
                      goto LABEL_42;
                    }
                    ++v7;
                  }
                  ++v12;
                  v20 = (_QWORD *)*v20;
                  v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 552));
                }
                if ( ++v17 < *(_DWORD *)pRemoteEndpointTable )
                  continue;
                break;
              }
              v11 = v29;
              v10 = a3;
            }
            AleReleaseEndpointLock(v14, &v30);
            if ( v8 != -1LL )
              InetInspectDereferenceEndpoint(v8, v24);
            v9 = a4;
            v8 = 0LL;
          }
        }
        else
        {
          if ( (v15 & 0x20) != 0 )
          {
            v8 = WfpAleAcquireStackEndpoint((_DWORD *)(v27 - 512), (unsigned int *)&v24);
            if ( v8 )
            {
              v16 = WfpAleDoesEndpointMatchEnumTemplate(v14, v14, a1, (__int64)&v26);
              if ( v26 )
                goto LABEL_42;
              if ( v16 )
              {
                v26 = WfpAleCopyEndpointToPublic((_QWORD *)v14, v14, a2, v10, v9);
                if ( v26 )
                {
LABEL_42:
                  LODWORD(v6) = v25;
                  goto LABEL_34;
                }
                ++v7;
              }
              if ( v8 != -1LL )
                InetInspectDereferenceEndpoint(v8, v24);
              v8 = 0LL;
            }
          }
          ++v12;
        }
        if ( v12 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          RtlAcquireScalableWriteLock(v11 + endpointHandleTable + 64, &LockHandle);
          v12 = 0;
        }
      }
      RtlEndEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = endpointHandleTable;
      v6 = (unsigned int)(v25 + 1);
      v25 = v6;
      if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
        continue;
      break;
    }
  }
  *a5 = v7;
  if ( v8 )
  {
LABEL_34:
    if ( v8 != -1LL )
      InetInspectDereferenceEndpoint(v8, v24);
  }
  if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v22 = v26;
  if ( v26 )
    WfpReportError(v26, (int)"WfpAleEnumEndpoints");
  return v22;
}
