/*
 * XREFs of NtfsZeroDaxRangeMultiThread @ 0x1C004B5F8
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C020B948 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x1C004AF88 (McTemplateU0di_EtwWriteTransfer.c)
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
  unsigned __int64 v11; // r10
  char *v12; // r15
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  char *v15; // r9
  unsigned int v16; // r14d
  unsigned int v17; // esi
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r10
  __int64 v20; // r10
  __int64 v21; // rbx
  __int64 *v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // r9
  char *v25; // rcx
  char *v26; // r12
  unsigned int i; // ebx
  char *v28; // rdx
  char *v29; // rcx
  int v30; // edx
  __int64 v31; // rcx
  unsigned __int64 v32; // [rsp+38h] [rbp-90h]
  unsigned __int64 v33; // [rsp+40h] [rbp-88h]
  unsigned __int64 v34; // [rsp+48h] [rbp-80h]
  unsigned __int64 v35; // [rsp+50h] [rbp-78h]
  unsigned __int64 v36; // [rsp+58h] [rbp-70h]
  unsigned __int64 v37; // [rsp+60h] [rbp-68h]
  _QWORD Event[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v39; // [rsp+90h] [rbp-38h]
  char *PoolWithTag; // [rsp+E8h] [rbp+20h]
  char *Pa; // [rsp+F0h] [rbp+28h]

  v11 = (unsigned __int64)&P[-a4];
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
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
  if ( a1 == 1 && v14 && v15 )
    a1 = 2;
  if ( v14 )
  {
    v16 = 1;
    if ( (unsigned int)(v14 * a1 / v11) > 1 )
      v16 = v14 * a1 / v11;
  }
  else
  {
    v16 = 0;
  }
  v17 = a1 - v16;
  if ( v16 )
  {
    v18 = v14 / v16;
    v33 = v14 % v16;
    v34 = v18 % (unsigned int)dword_1C00A8768;
    v32 = v18 - v34;
  }
  if ( v17 )
  {
    v19 = (unsigned __int64)v15 / v17;
    v36 = (unsigned __int64)v15 % v17;
    v37 = v19 % (unsigned int)dword_1C00A8768;
    v35 = v19 - v37;
  }
  Pa = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 32LL * a1, 0x3066744Eu);
  if ( v16 )
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 40LL * v16, 0x3066744Eu);
  if ( v17 )
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int64)v17 << 6, 0x3066744Eu);
  memset(Event, 0, sizeof(Event));
  v39 = 0LL;
  KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
  LODWORD(Event[0]) = a1;
  NtfsAcquireSharedFcb(a2, *(_QWORD *)(a3 + 176), a3, 0);
  v20 = a3;
  *(_QWORD *)(a2 + 536) = a3;
  v21 = 0LL;
  while ( (unsigned int)v21 < v16 )
  {
    v22 = (__int64 *)&PoolWithTag[40 * v21];
    *v22 = a2;
    v22[1] = v20;
    v23 = a4 + v32 * (unsigned int)v21;
    v22[2] = v23;
    v24 = v23 + v32;
    v22[3] = v23 + v32;
    v22[4] = (__int64)Event;
    if ( (_DWORD)v21 == v16 - 1 )
    {
      v22[3] = v24 + v33;
      v22[3] = v24 + v33 + v34 * v16;
    }
    v25 = &Pa[32 * (unsigned int)v21];
    *((_QWORD *)v25 + 2) = NtfsZeroDaxRangeInternalWorker;
    *((_QWORD *)v25 + 3) = v22;
    *(_QWORD *)v25 = 0LL;
    ExQueueWorkItemEx(v25, 0LL, *(unsigned int *)(*(_QWORD *)(v20 + 184) + 11856LL));
    v21 = (unsigned int)(v21 + 1);
    v20 = a3;
  }
  v26 = (char *)(v14 + a4);
  for ( i = 0; i < v17; ++i )
  {
    v28 = &v12[64 * (unsigned __int64)i];
    *(_QWORD *)v28 = a2;
    *((_QWORD *)v28 + 1) = v20;
    *((_QWORD *)v28 + 2) = &v26[v35 * i];
    *((_QWORD *)v28 + 3) = v35;
    *((_QWORD *)v28 + 4) = a6;
    *((_DWORD *)v28 + 10) = *a7;
    *((_QWORD *)v28 + 6) = *a8;
    *((_QWORD *)v28 + 7) = Event;
    if ( i == v17 - 1 )
    {
      *((_QWORD *)v28 + 3) = v35 + v36;
      *((_QWORD *)v28 + 3) = v35 + v36 + v37 * v17;
    }
    v29 = &Pa[32 * i + 32 * v16];
    *((_QWORD *)v29 + 2) = NtfsWriteZerosToPagesWorker;
    *((_QWORD *)v29 + 3) = v28;
    *(_QWORD *)v29 = 0LL;
    ExQueueWorkItemEx(v29, 0LL, *(unsigned int *)(*(_QWORD *)(v20 + 184) + 11856LL));
    v20 = a3;
  }
  KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
  NtfsReleaseFcbEx(a2, *(_QWORD *)(a3 + 176), 0);
  *(_QWORD *)(a2 + 536) = 0LL;
  if ( (_DWORD)v39 )
  {
    v30 = v39;
    if ( NtfsStatusDebugFlags
      && ((((_DWORD)v39 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v39 == 295)
      && (unsigned int)v39 < 0xFFFFFFED
      && (_DWORD)v39 != -1073741608
      && (_DWORD)v39 != -1073741802
      && (_DWORD)v39 != -1073741807
      && (unsigned int)(v39 + 2147483643) > 1
      && (_DWORD)v39 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a2, v39, 0x50D72u);
      v30 = v39;
    }
    NtfsRaiseStatusInternal(a2, v30, 0, 0, 331122LL);
  }
  if ( a6 )
  {
    if ( v17 )
    {
      v31 = (unsigned __int64)(v17 - 1) << 6;
      *a7 = *(_DWORD *)&v12[v31 + 40];
      *a8 = *(_QWORD *)&v12[v31 + 48];
      if ( (*(_DWORD *)(a2 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
      {
        McTemplateU0di_EtwWriteTransfer(v31, &cachesup_c3461, *a7);
      }
    }
  }
  ExFreePoolWithTag(Pa, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
