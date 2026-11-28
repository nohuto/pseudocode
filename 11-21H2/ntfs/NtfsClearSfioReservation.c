/*
 * XREFs of NtfsClearSfioReservation @ 0x1C00C55F4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 */

__int64 __fastcall NtfsClearSfioReservation(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        PLARGE_INTEGER a5,
        __int64 a6)
{
  unsigned int v6; // r10d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // r10d
  int v16; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF

  v6 = 0;
  v16 = 0;
  memset(&Object, 0, sizeof(Object));
  if ( (*(_DWORD *)(a6 + 8) & 0x100000) != 0 )
  {
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    v11 = *((_QWORD *)a2 + 23);
    *(_BYTE *)(v11 - 72) = 14;
    *(_QWORD *)(v11 - 24) = a3;
    v12 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v12 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v12 - 8) = &Object;
    *(_BYTE *)(v12 - 69) = -32;
    v13 = *((_QWORD *)a2 + 3);
    *(_DWORD *)(v11 - 64) = 0;
    *(_DWORD *)(v11 - 56) = 0;
    *(_QWORD *)(v11 - 40) = 0LL;
    *(_DWORD *)(v11 - 48) = 5685316;
    v14 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(a4 + 224),
            a2,
            a4,
            (unsigned __int64)a5,
            0LL,
            (unsigned __int32 *)&v16);
    if ( v14 >= 0 )
      v14 = v16;
    if ( v14 == 259 )
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    *((_QWORD *)a2 + 3) = v13;
    ClearFlagInterlocked((_DWORD *)(a6 + 8), 0x100000);
  }
  return v6;
}
