/*
 * XREFs of NtfsGetOriginalVolumeStableGuid @ 0x1C0250BA4
 * Callers:
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C00CFE58 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsGetOriginalVolumeStableGuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  LARGE_INTEGER *v11; // [rsp+30h] [rbp-18h]

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x5046744Eu);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v11) = 16;
    v8 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(a2 + 224), a2, 0x5301E4u, (__int64)PoolWithTag, 0, v11, 3);
    if ( (v8 & 0x80000000) == 0 )
      *a3 = *v7;
    ExFreePoolWithTag(v7, 0);
    if ( NtfsStatusDebugFlags
      && v8 != 294
      && v8
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      v9 = 3540170;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3540145;
LABEL_17:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
  }
  return v8;
}
