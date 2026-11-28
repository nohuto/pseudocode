/*
 * XREFs of IppInsertReassembly @ 0x1C018E9E0
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C018E45C (IppCreateInReassemblySet.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C0193470 (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     IppRestructureHashTableUnderLock @ 0x1C0003484 (IppRestructureHashTableUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00692A8 (TtStartTimerEx.c)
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
