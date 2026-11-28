/*
 * XREFs of LfsInitializeReservedBuffers @ 0x1C01B9880
 * Callers:
 *     LfsOpenLogFile @ 0x1C01959D8 (LfsOpenLogFile.c)
 *     LfsInitializeLogFileService @ 0x1C01B971C (LfsInitializeLogFileService.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     LfsCleanupReservedBuffers @ 0x1C02A2ED4 (LfsCleanupReservedBuffers.c)
 */

__int64 __fastcall LfsInitializeReservedBuffers(_QWORD *a1)
{
  PVOID PoolWithTag; // rax
  PVOID v3; // rbx
  PVOID v4; // rax
  bool v5; // cf
  unsigned int v6; // ebx

  memset(a1, 0, 0x70uLL);
  a1[5] = 0LL;
  *((_DWORD *)a1 + 12) = 0;
  *((_DWORD *)a1 + 8) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 11), NotificationEvent, 1u);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  *a1 = PoolWithTag;
  v3 = PoolWithTag;
  v4 = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  v5 = v3 != 0LL;
  a1[1] = v4;
  v6 = -1073741670;
  if ( v4 )
  {
    v6 = v5 ? 0 : 0xC000009A;
    if ( v5 - 1 >= 0 )
      return v5 ? 0 : 0xC000009A;
  }
  LfsCleanupReservedBuffers(a1);
  return v6;
}
