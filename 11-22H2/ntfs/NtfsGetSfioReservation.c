/*
 * XREFs of NtfsGetSfioReservation @ 0x1C02255D8
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v10; // r13
  _OWORD *PoolWithTag; // rbx
  int v12; // edx
  int v13; // r9d
  struct _KEVENT *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // esi
  int v18; // eax
  unsigned __int32 v19; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int32 v20; // [rsp+44h] [rbp-44h]
  _OWORD *v21; // [rsp+48h] [rbp-40h]
  struct _KEVENT *v22; // [rsp+50h] [rbp-38h]

  v19 = 0;
  if ( *a6 >= 0x14u )
  {
    *(_OWORD *)a5 = 0LL;
    *(_DWORD *)(a5 + 16) = 0;
    v10 = *(_QWORD *)(a2 + 24);
    v22 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 0x4266744Eu);
    v21 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    *(_DWORD *)PoolWithTag = 1;
    *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
    v12 = *((_DWORD *)PoolWithTag + 6) | (*(_BYTE *)(a3 + 74) != 0);
    *((_DWORD *)PoolWithTag + 6) = v12;
    *((_DWORD *)PoolWithTag + 6) = v12 | (*(_BYTE *)(a3 + 75) != 0 ? 2 : 0);
    v13 = *((_DWORD *)PoolWithTag + 7) | *(_DWORD *)(a3 + 80) & 0x20;
    *((_DWORD *)PoolWithTag + 7) = v13;
    *((_DWORD *)PoolWithTag + 7) = v13 | *(_DWORD *)(a3 + 80) & 0x100000;
    v14 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
    v22 = v14;
    KeInitializeEvent(v14, SynchronizationEvent, 0);
    v15 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v15 - 72) = 14;
    *(_QWORD *)(v15 - 24) = a3;
    v16 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v16 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v16 - 8) = v14;
    *(_BYTE *)(v16 - 69) = 0;
    *(_BYTE *)(v16 - 69) = 64;
    *(_BYTE *)(v16 - 69) = -64;
    *(_BYTE *)(v16 - 69) = -32;
    *(_QWORD *)(a2 + 24) = PoolWithTag;
    *(_DWORD *)(v15 - 64) = 32;
    *(_DWORD *)(v15 - 56) = 32;
    *(_DWORD *)(v15 - 48) = 5652540;
    *(_QWORD *)(v15 - 40) = 0LL;
    v17 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), (_IRP *)a2, a4, 0LL, 0LL, &v19);
    v20 = v17;
    if ( v17 >= 0 )
    {
      v17 = v19;
      v20 = v19;
      if ( v19 == 259 )
      {
        KeWaitForSingleObject(v14, Executive, 0, 0, 0LL);
        v17 = *(_DWORD *)(a2 + 48);
        v20 = v17;
      }
      *(_QWORD *)(a2 + 24) = v10;
      if ( v17 >= 0 )
      {
        *(_DWORD *)a5 = *(_DWORD *)PoolWithTag;
        *(_DWORD *)(a5 + 4) = *((_DWORD *)PoolWithTag + 1);
        if ( *((_DWORD *)PoolWithTag + 5) )
          v18 = *((_DWORD *)PoolWithTag + 6);
        else
          v18 = *((_DWORD *)PoolWithTag + 2);
        *(_DWORD *)(a5 + 12) = v18;
        *(_DWORD *)(a5 + 16) = *((_DWORD *)PoolWithTag + 5);
        *a6 -= 20;
      }
    }
    else
    {
      *(_QWORD *)(a2 + 24) = v10;
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
    return (unsigned int)v17;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF5178u);
    return 3221225507LL;
  }
}
