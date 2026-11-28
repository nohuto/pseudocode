/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x1C01B4C10
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  PVOID PoolWithTag; // rbx

  *(_DWORD *)(a1 + 7832) = 0;
  *(_DWORD *)(a1 + 7828) = 0;
  v1 = 0x40000u / *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 7824) = 64;
  v2 = v1;
  v4 = 0x100000000uLL / v1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x80uLL, 0x6F4D744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7488) = 0LL;
  *(_DWORD *)(a1 + 7496) = 0;
  *(_DWORD *)(a1 + 7480) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7504), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7548) = v2;
  *(_QWORD *)(a1 + 7560) = PoolWithTag;
  *(_DWORD *)(a1 + 7536) = (unsigned int)v4 >> 12;
  *(_DWORD *)(a1 + 7540) = v4;
  *(_DWORD *)(a1 + 7544) = 4096;
  *(_DWORD *)(a1 + 7552) = 8;
}
