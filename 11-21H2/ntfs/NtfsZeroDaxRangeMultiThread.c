/*
 * XREFs of NtfsZeroDaxRangeMultiThread @ 0x1C0048A48
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x1C00483DC (McTemplateU0di_EtwWriteTransfer.c)
 */

void __fastcall NtfsZeroDaxRangeMultiThread(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *P,
        __int64 a6,
        int *a7,
        __int64 *a8)
{
  __int64 v9; // rdi
  unsigned __int64 v10; // r10
  _QWORD *PoolWithTag; // r13
  char *v12; // rbx
  __int64 v13; // rcx
  unsigned __int64 v14; // r12
  char *v15; // r9
  unsigned int v16; // r14d
  unsigned int v17; // esi
  unsigned __int64 v18; // r11
  __int64 v19; // r10
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r10
  struct _WORK_QUEUE_ITEM *v25; // rcx
  char *v26; // rcx
  unsigned int i; // edi
  unsigned __int64 v28; // rdx
  __int64 *v29; // r8
  struct _WORK_QUEUE_ITEM *v30; // rcx
  int v31; // edx
  __int64 v32; // rcx
  unsigned __int64 v33; // [rsp+38h] [rbp-90h]
  unsigned __int64 v34; // [rsp+40h] [rbp-88h]
  unsigned __int64 v35; // [rsp+48h] [rbp-80h]
  unsigned __int64 v36; // [rsp+50h] [rbp-78h]
  unsigned __int64 v37; // [rsp+58h] [rbp-70h]
  unsigned __int64 v38; // [rsp+60h] [rbp-68h]
  _QWORD Event[4]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v40; // [rsp+98h] [rbp-30h]
  char *v43; // [rsp+E8h] [rbp+20h]
  char *Pa; // [rsp+F0h] [rbp+28h]

  v9 = a1;
  v10 = (unsigned __int64)&P[-a4];
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  PoolWithTag = 0LL;
  v12 = 0LL;
  if ( a6 )
  {
    v13 = *a8;
    if ( *a8 <= a4 )
    {
      v14 = 0LL;
      v15 = &P[-a4];
    }
    else
    {
      v14 = (unsigned __int64)&P[-a4];
      if ( v13 <= (__int64)P )
        v14 = v13 - a4;
      v15 = 0LL;
      if ( v13 <= (__int64)P )
        v15 = &P[-v13];
    }
  }
  else
  {
    v14 = (unsigned __int64)&P[-a4];
    v15 = 0LL;
  }
  if ( v14 )
  {
    v16 = 1;
    if ( (unsigned int)(v14 * v9 / v10) > 1 )
      v16 = v14 * v9 / v10;
  }
  else
  {
    v16 = 0;
  }
  v17 = v9 - v16;
  if ( v16 )
  {
    v34 = v14 % v16;
    v18 = v14 / v16;
    v35 = v18 % (unsigned int)dword_1C00A4780;
    v33 = v18 - v35;
  }
  if ( v17 )
  {
    v37 = (unsigned __int64)v15 % v17;
    v38 = (unsigned __int64)v15 / v17 % (unsigned int)dword_1C00A4780;
    v36 = (unsigned __int64)v15 / v17 - v38;
  }
  Pa = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 32 * v9, 0x3066744Eu);
  if ( v16 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 40LL * v16, 0x3066744Eu);
  if ( v17 )
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int64)v17 << 6, 0x3066744Eu);
  memset(Event, 0, sizeof(Event));
  v40 = 0LL;
  KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
  LODWORD(Event[0]) = v9;
  NtfsAcquireSharedFcb(a2, *(_QWORD *)(a3 + 176), a3, 0);
  v19 = a3;
  *(_QWORD *)(a2 + 528) = a3;
  v20 = 0LL;
  while ( (unsigned int)v20 < v16 )
  {
    v21 = 5 * v20;
    v22 = &PoolWithTag[5 * v20];
    *v22 = a2;
    v22[1] = v19;
    v23 = v33 * (unsigned int)v20 + a4;
    PoolWithTag[v21 + 2] = v23;
    v24 = v23 + v33;
    PoolWithTag[v21 + 3] = v23 + v33;
    PoolWithTag[v21 + 4] = Event;
    if ( (_DWORD)v20 == v16 - 1 )
    {
      PoolWithTag[5 * v20 + 3] = v24 + v34;
      PoolWithTag[5 * v20 + 3] = v24 + v34 + v35 * v16;
    }
    v25 = (struct _WORK_QUEUE_ITEM *)&Pa[32 * (unsigned int)v20];
    v25->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsZeroDaxRangeInternalWorker;
    v25->Parameter = v22;
    v25->List.Flink = 0LL;
    ExQueueWorkItem(v25, CriticalWorkQueue);
    v20 = (unsigned int)(v20 + 1);
    v19 = a3;
  }
  v26 = (char *)(v14 + a4);
  v43 = (char *)(v14 + a4);
  for ( i = 0; i < v17; ++i )
  {
    v28 = (unsigned __int64)i << 6;
    v29 = (__int64 *)&v12[v28];
    *v29 = a2;
    v29[1] = v19;
    *(_QWORD *)&v12[v28 + 16] = &v26[v36 * i];
    *(_QWORD *)&v12[v28 + 24] = v36;
    *(_QWORD *)&v12[v28 + 32] = a6;
    *(_DWORD *)&v12[v28 + 40] = *a7;
    *(_QWORD *)&v12[v28 + 48] = *a8;
    *(_QWORD *)&v12[v28 + 56] = Event;
    if ( i == v17 - 1 )
    {
      *(_QWORD *)&v12[v28 + 24] = v36 + v37;
      *(_QWORD *)&v12[v28 + 24] = v36 + v37 + v38 * v17;
    }
    v30 = (struct _WORK_QUEUE_ITEM *)&Pa[32 * i + 32 * v16];
    v30->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsWriteZerosToPagesWorker;
    v30->Parameter = v29;
    v30->List.Flink = 0LL;
    ExQueueWorkItem(v30, CriticalWorkQueue);
    v26 = v43;
    v19 = a3;
  }
  KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
  NtfsReleaseFcbEx(a2, *(_QWORD *)(a3 + 176), 0);
  *(_QWORD *)(a2 + 528) = 0LL;
  if ( (_DWORD)v40 )
  {
    v31 = v40;
    if ( NtfsStatusDebugFlags
      && ((((_DWORD)v40 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v40 == 295)
      && (unsigned int)v40 < 0xFFFFFFED
      && (_DWORD)v40 != -1073741608
      && (_DWORD)v40 != -1073741802
      && (_DWORD)v40 != -1073741807
      && (unsigned int)(v40 + 2147483643) > 1
      && (_DWORD)v40 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a2, v40, 0x50D78u);
      v31 = v40;
    }
    NtfsRaiseStatusInternal(a2, v31, 0, 0, 331128LL);
  }
  if ( a6 )
  {
    if ( v17 )
    {
      v32 = (unsigned __int64)(v17 - 1) << 6;
      *a7 = *(_DWORD *)&v12[v32 + 40];
      *a8 = *(_QWORD *)&v12[v32 + 48];
      if ( (*(_DWORD *)(a2 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
      {
        McTemplateU0di_EtwWriteTransfer(v32, &cachesup_c3467, *a7);
      }
    }
  }
  ExFreePoolWithTag(Pa, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
