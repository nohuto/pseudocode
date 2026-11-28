/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C01B30C8
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 */

_OWORD *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1)
{
  POOL_TYPE v1; // esi
  PVOID *v2; // rbx
  POOL_TYPE v4; // esi
  PVOID PoolWithTag; // rax
  PVOID v6; // rax
  _OWORD *result; // rax

  v1 = PoolType;
  v2 = (PVOID *)(a1 + 9544);
  if ( a1 != -9544 )
  {
    *(_DWORD *)(a1 + 9584) = 0;
    *(_DWORD *)(a1 + 9592) = 1;
    *(_QWORD *)(a1 + 9600) = 0LL;
    *(_DWORD *)(a1 + 9608) = 0;
    KeInitializeEvent((PRKEVENT)(a1 + 9616), SynchronizationEvent, 0);
    *v2 = ExAllocatePoolWithTag((POOL_TYPE)(v1 | 0x400), 0x1600uLL, 0x6554744Eu);
  }
  v4 = PoolType;
  if ( a1 != -9648 )
  {
    *(_DWORD *)(a1 + 9684) = 0;
    *(_DWORD *)(a1 + 9688) = 1;
    *(_QWORD *)(a1 + 9696) = 0LL;
    *(_DWORD *)(a1 + 9704) = 0;
    KeInitializeEvent((PRKEVENT)(a1 + 9712), SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 9648) = ExAllocatePoolWithTag((POOL_TYPE)(v4 | 0x400), 0x640uLL, 0x6554744Eu);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9744) = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v6 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1F0uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9752) = v6;
  memset(v6, 0, 0x1F0uLL);
  result = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9760) = result;
  *result = 0LL;
  result[1] = 0LL;
  result[2] = 0LL;
  *(_QWORD *)(a1 + 8920) = 0LL;
  *(_QWORD *)(a1 + 8928) = 0LL;
  *(_QWORD *)(a1 + 8936) = 0LL;
  *(_QWORD *)(a1 + 8944) = 0LL;
  *(_QWORD *)(a1 + 8952) = 0LL;
  *(_QWORD *)(a1 + 8960) = 0LL;
  *(_QWORD *)(a1 + 8968) = 0LL;
  *(_QWORD *)(a1 + 8976) = 0LL;
  *(_QWORD *)(a1 + 8984) = 0LL;
  *(_QWORD *)(a1 + 8992) = 0LL;
  *(_QWORD *)(a1 + 8656) = 0LL;
  *(_QWORD *)(a1 + 8648) = 0LL;
  return result;
}
