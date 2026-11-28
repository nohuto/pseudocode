/*
 * XREFs of NtfsPrepareForCriticalIo @ 0x1C0175EFC
 * Callers:
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetSfioReservation @ 0x1C0226218 (NtfsSetSfioReservation.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

__int64 __fastcall NtfsPrepareForCriticalIo(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  int v9; // ebx
  _DWORD *PoolWithTag; // r12
  struct _KEVENT *v11; // r13
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // r10
  __int64 v15; // r15
  unsigned int v16; // r14d
  char v17; // al
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r14
  char v24; // [rsp+50h] [rbp-88h]
  unsigned __int32 v25; // [rsp+54h] [rbp-84h] BYREF
  unsigned __int32 v26; // [rsp+58h] [rbp-80h]
  int v27; // [rsp+5Ch] [rbp-7Ch]
  int v28[2]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v29; // [rsp+68h] [rbp-70h]
  int v30[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v31; // [rsp+78h] [rbp-60h]
  _DWORD *v32; // [rsp+80h] [rbp-58h]
  struct _KEVENT *v33; // [rsp+88h] [rbp-50h]
  __int64 v34; // [rsp+90h] [rbp-48h]
  __int64 v35; // [rsp+98h] [rbp-40h]

  v25 = 0;
  *(_QWORD *)v30 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v29 = 0LL;
  v9 = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x108uLL, 0x6146744Eu);
  v32 = PoolWithTag;
  *PoolWithTag = a6;
  v11 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x6146744Eu);
  v33 = v11;
  KeInitializeEvent(v11, SynchronizationEvent, 0);
  v12 = *(_QWORD *)(a3 + 184);
  v13 = *(_BYTE *)(v12 + 488);
  v14 = a4 >> v13;
  v31 = a4 >> v13;
  v34 = a4 >> v13;
  v15 = (a5 + a4 + *(unsigned int *)(v12 + 480) - (a4 >> v13 << v13)) >> v13;
  v35 = v15;
  v16 = 0;
  v27 = 0;
  while ( 1 )
  {
    v17 = 0;
    v24 = 0;
    if ( v15 > 0 )
    {
      v17 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v14, (LONGLONG *)v30, (LONGLONG *)v28, 0LL, 0LL, 0LL, 0LL);
      v24 = v17;
    }
    if ( v16 == 16 )
      goto LABEL_12;
    if ( v17 )
      goto LABEL_6;
    if ( v16 )
    {
LABEL_12:
      PoolWithTag[1] = v16;
      v20 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v20 - 72) = 14;
      *(_QWORD *)(v20 - 24) = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
      v21 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v21 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v21 - 8) = v11;
      *(_BYTE *)(v21 - 69) = 0;
      *(_BYTE *)(v21 - 69) = 64;
      *(_BYTE *)(v21 - 69) = -64;
      *(_BYTE *)(v21 - 69) = -32;
      v22 = *(_QWORD *)(a2 + 24);
      v29 = v22;
      *(_QWORD *)(a2 + 24) = PoolWithTag;
      *(_DWORD *)(v20 - 64) = 0;
      *(_DWORD *)(v20 - 56) = 264;
      *(_DWORD *)(v20 - 48) = 5685324;
      *(_QWORD *)(v20 - 40) = 0LL;
      v9 = NtfsCallStorageDriver(
             a1,
             *(_DEVICE_OBJECT **)(*(_QWORD *)(a3 + 184) + 224LL),
             (_IRP *)a2,
             *(_QWORD *)(a3 + 184),
             a3,
             0LL,
             &v25);
      v26 = v9;
      if ( v9 < 0 )
        goto LABEL_20;
      v9 = v25;
      v26 = v25;
      if ( v25 == 259 )
      {
        KeWaitForSingleObject(v11, Executive, 0, 0, 0LL);
        v9 = *(_DWORD *)(a2 + 48);
        v26 = v9;
      }
      else
      {
        KeClearEvent(v11);
      }
      *(_QWORD *)(a2 + 24) = v22;
      if ( v9 < 0 )
        goto LABEL_20;
      v16 = 0;
      v27 = 0;
      v17 = v24;
    }
    if ( !v17 )
      break;
LABEL_6:
    v18 = v15;
    if ( *(__int64 *)v28 < v15 )
      v18 = *(_QWORD *)v28;
    if ( *(_QWORD *)v30 != -1LL )
    {
      v19 = 2LL * v16;
      *(_QWORD *)&PoolWithTag[2 * v19 + 2] = *(_QWORD *)v30 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      *(_QWORD *)&PoolWithTag[2 * v19 + 4] = v18 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v27 = ++v16;
    }
    v14 = v18 + v31;
    v31 = v14;
    v34 = v14;
    v15 -= v18;
    v35 = v15;
  }
  v22 = v29;
LABEL_20:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  if ( PoolWithTag == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v22;
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v9;
}
