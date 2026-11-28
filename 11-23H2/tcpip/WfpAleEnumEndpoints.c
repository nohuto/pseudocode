/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C0169AF4
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C017320C (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpHashtableIteratorGetNext @ 0x1C00CE75C (WfpHashtableIteratorGetNext.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DC680 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00DE4A0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01695E8 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0169828 (WfpAleDoesEndpointMatchEnumTemplate.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int64 a1, int a2, _DWORD *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rcx
  int v6; // r14d
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r13
  __int64 v10; // r15
  unsigned int v11; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v12; // rbx
  KSPIN_LOCK *v13; // rbx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // r15d
  __int64 v17; // r13
  _QWORD **v18; // rcx
  _QWORD *v19; // r14
  int DoesEndpointMatchEnumTemplate; // eax
  __int64 v21; // rbx
  _QWORD v23[2]; // [rsp+38h] [rbp-71h] BYREF
  char *v24; // [rsp+48h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-59h] BYREF
  __int64 v26; // [rsp+68h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+70h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+88h] [rbp-21h] BYREF

  v5 = endpointHandleTable;
  v24 = 0LL;
  v6 = 0;
  memset(v23, 0, sizeof(v23));
  v7 = 0LL;
  v8 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a4;
  memset(&v27, 0, sizeof(v27));
  memset(Enumerator, 0, 48);
  if ( *(_DWORD *)endpointHandleTable )
  {
    do
    {
      v10 = 384 * v8;
      v26 = 384 * v8;
      v11 = 0;
      RtlAcquireScalableWriteLock(384 * v8 + v5 + 64, &LockHandle);
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)(384 * v8 + endpointHandleTable + 384);
      RtlInitEnumerationHashTable(v12, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      Enumerator[0].HashEntry.Linkage.Flink = (_LIST_ENTRY *)v12;
      while ( WfpHashtableIteratorGetNext((__int64)Enumerator, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v24) )
      {
        v13 = (KSPIN_LOCK *)(v24 - 512);
        if ( *((_DWORD *)v24 - 118) != 6 || (v14 = *((_DWORD *)v13 + 12), (v14 & 0x10) != 0) )
        {
          v7 = WfpAleAcquireStackEndpoint((_DWORD *)v24 - 128, (int *)v23);
          if ( v7 )
          {
            AleAcquireEndpointLockEx(v13, &v27, (__int64)"WfpAleEnumEndpoints");
            v16 = 0;
            if ( *(_DWORD *)pRemoteEndpointTable )
            {
              while ( 2 )
              {
                v17 = 16LL * v16;
                v18 = (_QWORD **)(v17 + v13[69]);
                v19 = *v18;
                while ( v19 != v18 )
                {
                  DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                                    (__int64)v13,
                                                    (__int64)(v19 - 75),
                                                    a1,
                                                    (__int64)&v23[1]);
                  if ( v23[1] )
                    goto LABEL_41;
                  if ( DoesEndpointMatchEnumTemplate )
                  {
                    v23[1] = WfpAleCopyEndpointToPublic(v13, (__int64)(v19 - 75), a2, a3, a4);
                    if ( v23[1] )
                    {
LABEL_41:
                      AleReleaseEndpointLock((__int64)v13, &v27);
                      goto LABEL_34;
                    }
                    *(_QWORD *)((char *)v23 + 4) = (unsigned int)(HIDWORD(v23[0]) + 1);
                  }
                  ++v11;
                  v19 = (_QWORD *)*v19;
                  v18 = (_QWORD **)(v17 + v13[69]);
                }
                if ( ++v16 < *(_DWORD *)pRemoteEndpointTable )
                  continue;
                break;
              }
              v6 = HIDWORD(v23[0]);
              v9 = a4;
            }
            AleReleaseEndpointLock((__int64)v13, &v27);
            if ( v7 != (volatile signed __int32 *)-1LL )
              InetInspectDereferenceEndpoint((__int64)v7, v23[0]);
            v10 = v26;
            v7 = 0LL;
          }
        }
        else
        {
          if ( (v14 & 0x20) != 0 )
          {
            v7 = WfpAleAcquireStackEndpoint((_DWORD *)v24 - 128, (int *)v23);
            if ( v7 )
            {
              v15 = WfpAleDoesEndpointMatchEnumTemplate((__int64)v13, (__int64)v13, a1, (__int64)&v23[1]);
              if ( v23[1] )
                goto LABEL_34;
              if ( v15 )
              {
                v23[1] = WfpAleCopyEndpointToPublic(v13, (__int64)v13, a2, a3, v9);
                if ( v23[1] )
                  goto LABEL_34;
                HIDWORD(v23[0]) = ++v6;
              }
              if ( v7 != (volatile signed __int32 *)-1LL )
                InetInspectDereferenceEndpoint((__int64)v7, v23[0]);
              v7 = 0LL;
            }
          }
          ++v11;
        }
        if ( v11 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          RtlAcquireScalableWriteLock(v10 + endpointHandleTable + 64, &LockHandle);
          v11 = 0;
        }
      }
      RtlEndEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = endpointHandleTable;
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < *(_DWORD *)endpointHandleTable );
  }
  *a5 = v6;
  if ( v7 )
  {
LABEL_34:
    if ( v7 != (volatile signed __int32 *)-1LL )
      InetInspectDereferenceEndpoint((__int64)v7, v23[0]);
  }
  if ( (unsigned int)v8 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v21 = v23[1];
  if ( v23[1] )
    WfpReportError(v23[1], (int)"WfpAleEnumEndpoints");
  return v21;
}
