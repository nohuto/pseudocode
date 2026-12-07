/*
 * XREFs of VidSchTerminateAdapter
 * Callers:
 *     VidSchiHandleControlEvent
 *     VidSchInitializeAdapter
 * Callees:
 *     ??1_VIDSCH_GLOBAL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     VidSchControlVSyncAdapter
 *     VidSchFlushAdapter
 *     VidSchiAcceptsIncomingWork
 *     VidSchiBlockDriverCallback
 *     VidSchiClearPeriodicFrameNotifications
 *     VidSchiDecrementContextReference
 *     VidSchiRequestSchedulerStatus
 *     VidSchIsWorkerThread
 *     VidSchTerminateContext
 *     VidSchTerminateDevice
 *     VidSchTerminateHwContext
 *     VidSchTerminateHwQueue
 */

__int64 __fastcall VidSchTerminateAdapter(struct _VIDSCH_GLOBAL *a1)
{
  int v2; // r14d
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rbx
  unsigned int i; // ebx
  struct _VIDSCH_CONTEXT **v11; // rcx
  unsigned int j; // ebx
  struct _VIDSCH_CONTEXT **v13; // rcx
  unsigned int k; // ebx
  _QWORD *v15; // rcx
  unsigned int m; // ebx
  __int64 v17; // rdx
  PVOID *v18; // rcx
  unsigned int n; // ebx
  __int64 v20; // rcx
  unsigned int ii; // ebx
  __int64 *v22; // rcx
  __int64 v23; // rsi
  struct _VIDSCH_CONTEXT *v24; // rcx
  struct _VIDSCH_CONTEXT *v25; // rcx
  __int64 v26; // rcx
  _EX_TIMER *v27; // rcx
  unsigned int jj; // ebx
  _QWORD **v29; // rsi
  _QWORD *v30; // rsi
  struct _VIDSCH_CONTEXT *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  _QWORD *v34; // rcx
  unsigned int v35; // ebp
  char *v36; // rcx
  char *v37; // rbx
  void *v38; // rcx
  void *v39; // rbx
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v3 = (_QWORD *)((char *)a1 + 3560);
    if ( *((_QWORD *)a1 + 445) )
    {
      ExAcquirePushLockExclusiveEx(&gAdapterListLock, 0);
      v4 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *(_OWORD *)v3 = 0LL;
      ExReleasePushLockExclusiveEx(&gAdapterListLock, 0);
    }
    if ( VidSchiAcceptsIncomingWork((__int64)a1) )
    {
      if ( !VidSchIsWorkerThread(v6) )
      {
        VidSchFlushAdapter(a1, 17);
        v9 = (void *)*((_QWORD *)a1 + 21);
        ObfReferenceObject(v9);
        VidSchiRequestSchedulerStatus((__int64)a1, 2, 0);
        KeWaitForSingleObject(v9, Executive, 0, 0, 0LL);
        ObfDereferenceObject(v9);
        return 0LL;
      }
      VidSchFlushAdapter(a1, 17);
      for ( i = 0; i < *((_DWORD *)a1 + 10); ++i )
      {
        if ( *((_DWORD *)a1 + i + 456) )
        {
          *((_DWORD *)a1 + i + 456) = 1;
          VidSchControlVSyncAdapter(a1, 5u, 0, i);
        }
      }
      VidSchiBlockDriverCallback((__int64)a1);
      while ( *((_DWORD *)a1 + 566) )
      {
        Interval.QuadPart = -1000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      v2 = 1;
    }
    v11 = (struct _VIDSCH_CONTEXT **)*((_QWORD *)a1 + 36);
    if ( v11 )
    {
      for ( j = 0; j < *((_DWORD *)a1 + 19); ++j )
      {
        if ( v11[j] )
        {
          VidSchTerminateContext(v11[j]);
          v11 = (struct _VIDSCH_CONTEXT **)*((_QWORD *)a1 + 36);
        }
      }
      ExFreePoolWithTag(v11, 0);
      *((_QWORD *)a1 + 36) = 0LL;
    }
    v13 = (struct _VIDSCH_CONTEXT **)*((_QWORD *)a1 + 33);
    if ( v13 )
    {
      for ( k = 0; k < *((_DWORD *)a1 + 19); ++k )
      {
        if ( v13[k] )
        {
          VidSchTerminateContext(v13[k]);
          v13 = (struct _VIDSCH_CONTEXT **)*((_QWORD *)a1 + 33);
        }
      }
      ExFreePoolWithTag(v13, 0);
      *((_QWORD *)a1 + 33) = 0LL;
    }
    v15 = (_QWORD *)*((_QWORD *)a1 + 35);
    if ( v15 )
    {
      for ( m = 0; m < *((_DWORD *)a1 + 19); ++m )
      {
        v17 = v15[m];
        if ( v17 )
        {
          VidSchTerminateHwQueue((struct VIDSCH_HW_QUEUE *)v15[m], v17, v7, v8);
          v15 = (_QWORD *)*((_QWORD *)a1 + 35);
        }
      }
      ExFreePoolWithTag(v15, 0);
      *((_QWORD *)a1 + 35) = 0LL;
    }
    v18 = (PVOID *)*((_QWORD *)a1 + 34);
    if ( v18 )
    {
      for ( n = 0; n < *((_DWORD *)a1 + 19); ++n )
      {
        if ( v18[n] )
        {
          VidSchTerminateHwContext(v18[n]);
          v18 = (PVOID *)*((_QWORD *)a1 + 34);
        }
      }
      ExFreePoolWithTag(v18, 0);
      *((_QWORD *)a1 + 34) = 0LL;
    }
    v20 = *((_QWORD *)a1 + 32);
    if ( v20 )
    {
      VidSchTerminateDevice(v20);
      *((_QWORD *)a1 + 32) = 0LL;
    }
    for ( ii = 0; ii < *((_DWORD *)a1 + 20); ++ii )
    {
      v22 = (__int64 *)*((_QWORD *)a1 + 79);
      if ( ii < *((_DWORD *)a1 + 176) )
      {
        v22 += ii;
      }
      v23 = *v22;
      if ( *v22 )
      {
        v24 = *(struct _VIDSCH_CONTEXT **)(v23 + 32);
        if ( v24 )
        {
          VidSchTerminateContext(v24);
          *(_QWORD *)(v23 + 32) = 0LL;
        }
      }
    }
    v25 = (struct _VIDSCH_CONTEXT *)*((_QWORD *)a1 + 31);
    if ( v25 )
    {
      VidSchTerminateContext(v25);
      *((_QWORD *)a1 + 31) = 0LL;
    }
    v26 = *((_QWORD *)a1 + 30);
    if ( v26 )
    {
      VidSchTerminateDevice(v26);
      *((_QWORD *)a1 + 30) = 0LL;
    }
    v27 = (_EX_TIMER *)*((_QWORD *)a1 + 23);
    if ( v27 )
    {
      ExDeleteTimer(v27, 1u, 0, 0LL);
    }
    for ( jj = 0; jj < *((_DWORD *)a1 + 21); *v34 = 0LL )
    {
      v29 = (_QWORD **)*((_QWORD *)a1 + 79);
      if ( jj < *((_DWORD *)a1 + 176) )
      {
        v29 += jj;
      }
      v30 = *v29;
      v31 = (struct _VIDSCH_CONTEXT *)v30[27];
      if ( v31 )
      {
        VidSchiDecrementContextReference(v31, 0);
        v30[27] = 0LL;
      }
      v32 = (void *)v30[23];
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
      }
      v33 = (void *)v30[25];
      if ( v33 )
      {
        ExFreePoolWithTag(v33, 0);
      }
      ExFreePoolWithTag(v30, 0);
      v34 = (_QWORD *)*((_QWORD *)a1 + 79);
      if ( jj < *((_DWORD *)a1 + 176) )
      {
        v34 += jj;
      }
      ++jj;
    }
    v35 = 0;
    for ( *((_DWORD *)a1 + 78) = 2; v35 < *((_DWORD *)a1 + 10); ++v35 )
    {
      if ( *((_QWORD *)a1 + v35 + 400) )
      {
        VidSchiClearPeriodicFrameNotifications((__int64)a1, v35, v7);
        v36 = *(char **)(*((_QWORD *)a1 + v35 + 400) + 136LL);
        if ( v36 )
        {
          v37 = v36 - 8;
          `vector destructor iterator'(
            v36,
            112LL,
            *((_QWORD *)v36 - 1),
            (void (__fastcall *)(char *))VIDSCH_FLIP_QUEUE_HISTORY_ENTRY::~VIDSCH_FLIP_QUEUE_HISTORY_ENTRY);
          operator delete(v37);
        }
        operator delete(*(void **)(*((_QWORD *)a1 + v35 + 400) + 44248LL));
        ExFreePoolWithTag(*((PVOID *)a1 + v35 + 400), 0);
        *((_QWORD *)a1 + v35 + 400) = 0LL;
      }
      v38 = (void *)*((_QWORD *)a1 + v35 + 810);
      if ( v38 )
      {
        ExFreePoolWithTag(v38, 0);
        *((_QWORD *)a1 + v35 + 810) = 0LL;
      }
    }
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 2880));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 320));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 1088));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 984));
    if ( *((_BYTE *)a1 + 976) )
    {
      ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)a1 + 880));
      *((_BYTE *)a1 + 976) = 0;
    }
    v39 = (void *)*((_QWORD *)a1 + 21);
    _VIDSCH_GLOBAL::~_VIDSCH_GLOBAL(a1);
    ExFreePoolWithTag(a1, 0);
    if ( v2 )
    {
      ObfDereferenceObject(v39);
      PsTerminateSystemThread(0);
    }
  }
  return 0LL;
}
