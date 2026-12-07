/*
 * XREFs of EtwpTracingProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpEventWriteEnableInfo
 *     EtwpEventWriteGuidEntry
 *     EtwpEventWriteRegEntry
 *     EtwpEventWriteTemplateSession
 *     EtwpGetNextGuidEntry
 *     EtwpReleaseLoggerContext
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 */

void __fastcall EtwpTracingProvEnableCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 v4; // rcx
  char v5; // bp
  unsigned int i; // ebx
  unsigned __int64 *j; // rdx
  unsigned int *v8; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v12; // rcx
  unsigned int v13; // edi
  _DWORD *v14; // rsi
  __int64 v15; // rcx
  unsigned __int64 *NextGuidEntry; // rax
  __int64 v17; // rbx
  unsigned __int64 *k; // rdx
  unsigned __int64 v19; // rax
  struct _KTHREAD *v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // edi
  _DWORD *v23; // rsi
  __int64 v24; // rcx
  unsigned __int64 *m; // rdi
  __int64 v26; // rcx
  unsigned __int64 *v27; // rax
  unsigned __int64 *v28; // rbx

  if ( ControlCode == 2 )
  {
    v4 = EtwpHostSiloState;
    v5 = 0;
    for ( i = 0; i < *(_DWORD *)(EtwpHostSiloState + 16); ++i )
    {
      v8 = EtwpAcquireLoggerContextByLoggerId(v4, i, 0);
      v10 = v8;
      if ( v8 )
      {
        EtwpEventWriteTemplateSession(v9, (const EVENT_DESCRIPTOR *)ETW_EVENT_SESSION_INFO, (__int64)v8);
        EtwpReleaseLoggerContext(v10, 0);
      }
      v4 = EtwpHostSiloState;
    }
    for ( j = 0LL; ; j = (unsigned __int64 *)v17 )
    {
      NextGuidEntry = EtwpGetNextGuidEntry(v4, j, 2);
      v17 = (__int64)NextGuidEntry;
      if ( !NextGuidEntry )
      {
        break;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(NextGuidEntry + 51, 0);
      *(_QWORD *)(v17 + 416) = KeGetCurrentThread();
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_ENTRY_INFO) )
      {
        EtwpEventWriteGuidEntry(v12, &ETW_EVENT_GROUP_ENTRY_INFO, v17);
      }
      v13 = 0;
      v14 = (_DWORD *)(v17 + 128);
      do
      {
        if ( *v14 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_ENABLE_INFO) )
        {
          EtwpEventWriteEnableInfo(v15, v17, v13);
        }
        ++v13;
        v14 += 8;
      }
      while ( v13 < 8 );
      *(_QWORD *)(v17 + 416) = 0LL;
      ExReleasePushLockEx((_QWORD *)(v17 + 408), 0LL);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v4 = EtwpHostSiloState;
    }
    for ( k = 0LL; ; k = v28 )
    {
      v27 = EtwpGetNextGuidEntry(EtwpHostSiloState, k, 0);
      v28 = v27;
      if ( !v27 )
      {
        break;
      }
      v19 = v27[5] - *(_QWORD *)&EventTracingProvGuid.Data1;
      if ( !v19 )
      {
        v19 = v28[6] - *(_QWORD *)EventTracingProvGuid.Data4;
      }
      if ( v19 )
      {
        v20 = KeGetCurrentThread();
        --v20->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(v28 + 51, 0);
        v5 = 1;
        v28[52] = (unsigned __int64)KeGetCurrentThread();
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GUID_ENTRY_INFO) )
      {
        EtwpEventWriteGuidEntry(v21, &ETW_EVENT_GUID_ENTRY_INFO, (__int64)v28);
      }
      v22 = 0;
      v23 = v28 + 16;
      do
      {
        if ( *v23 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_ENABLE_INFO) )
        {
          EtwpEventWriteEnableInfo(v24, (__int64)v28, v22);
        }
        ++v22;
        v23 += 8;
      }
      while ( v22 < 8 );
      for ( m = (unsigned __int64 *)v28[7]; m != v28 + 7; m = (unsigned __int64 *)*m )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_REG_ENTRY_INFO) )
        {
          EtwpEventWriteRegEntry(v26, (__int64)m);
        }
      }
      if ( v5 )
      {
        v28[52] = 0LL;
        ExReleasePushLockEx(v28 + 51, 0LL);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v5 = 0;
      }
    }
  }
}
