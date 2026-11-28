/*
 * XREFs of IppInsertReassembly @ 0x1C019CAB0
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C019C52C (IppCreateInReassemblySet.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C01A1310 (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppRestructureHashTableUnderLock @ 0x1C00172FC (IppRestructureHashTableUnderLock.c)
 *     TtStartTimerEx @ 0x1C00AAC40 (TtStartTimerEx.c)
 */

void __fastcall IppInsertReassembly(__int64 a1, __int64 a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbp
  unsigned __int64 v5; // rbx
  unsigned int started; // eax

  v3 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 64) != 1 )
    v3 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  RtlInsertEntryHashTable(v3, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, *(_QWORD *)(a2 + 16), 0LL);
  IppRestructureHashTableUnderLock(v3);
  started = TtStartTimerEx(*(_QWORD *)(a1 + 88), a2 + 24, v5, 120);
  if ( started )
    IppTimerUpdateNextExpirationTick(v5, started);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
