/*
 * XREFs of NtfsReallocateReservedUsaBuffer @ 0x1C0052150
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireReservedBufferThread @ 0x1C0021504 (NtfsAcquireReservedBufferThread.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0036778 (NtfsInitializeReservedBuffer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C00487D0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C004A1D4 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B2C4 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005EBD4 (NtfsDeleteReservedBuffer.c)
 */

__int64 __fastcall NtfsReallocateReservedUsaBuffer(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // r14d
  __int64 v5; // rcx
  int v6; // ebx
  unsigned int v7; // r9d
  unsigned __int32 v9; // [rsp+20h] [rbp-68h]
  char v10; // [rsp+30h] [rbp-58h]
  char v11; // [rsp+31h] [rbp-57h]
  char v12; // [rsp+32h] [rbp-56h]
  char v13; // [rsp+33h] [rbp-55h]
  __int128 v14; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-38h] BYREF
  __int32 v17[10]; // [rsp+60h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 356);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *(_QWORD *)v17 = 0LL;
  v10 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800000) != 0 )
  {
    v9 = v4;
    McTemplateU0ppd_EtwWriteTransfer(a1, &deviosup_c19307, a1, a2, v9);
  }
  v6 = NtfsInitializeReservedBuffer((__int64)&v14, v4);
  if ( v6 >= 0 )
  {
    v10 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 5592) + 16LL), 1u);
    v12 = 1;
    while ( !NtfsAcquireReservedBufferThread(*(_QWORD *)(a2 + 5592)) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v11 = 1;
    v5 = *(_QWORD *)(a2 + 5592);
    v7 = *(_DWORD *)(v5 + 144);
    if ( v4 > v7 )
    {
      v16 = *(_OWORD *)(v5 + 128);
      _InterlockedExchange(v17, *(_DWORD *)(v5 + 144));
      *(_OWORD *)(*(_QWORD *)(a2 + 5592) + 128LL) = v14;
      v5 = *(_QWORD *)(a2 + 5592);
      _InterlockedExchange((volatile __int32 *)(v5 + 144), v15);
      v13 = 1;
      v10 = 0;
    }
    else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v5, &deviosup_c19365, v4, v7);
    }
  }
  else if ( NtfsStatusDebugFlags
         && (unsigned int)v6 < 0xFFFFFFED
         && v6 != -1073741802
         && (unsigned int)(v6 + 2147483643) > 1
         && v6 != -1073741807
         && v6 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0xC4B84u);
  }
  if ( v11 )
  {
    v5 = *(_QWORD *)(a2 + 5592);
    _InterlockedExchange64((volatile __int64 *)(v5 + 8), 0LL);
  }
  if ( v12 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 5592) + 16LL));
  if ( v10 )
    NtfsDeleteReservedBuffer(&v14);
  if ( v13 )
    NtfsDeleteReservedBuffer(&v16);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800000) != 0 )
  {
    McTemplateU0q_EtwWriteTransfer(v5, &deviosup_c19404, v6);
  }
  return (unsigned int)v6;
}
