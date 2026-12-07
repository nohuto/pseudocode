/*
 * XREFs of MiGetAweVadPartition
 * Callers:
 *     MiQueryAddressState
 *     MmQueryVirtualMemory
 * Callees:
 *     MiGetAweInfoPartition
 *     MiLocateLockedVadEvent
 */

__int64 __fastcall MiGetAweVadPartition(__int64 a1)
{
  unsigned __int64 LockedVadEvent; // rax

  if ( (*(_DWORD *)(a1 + 48) & 0x6200000) == 0x4200000 )
  {
    return *(_QWORD *)(qword_140C67488 + 8LL * KeGetCurrentThread()->ApcState.Process[1].IdealProcessor[25]);
  }
  LockedVadEvent = MiLocateLockedVadEvent(a1, 256);
  return MiGetAweInfoPartition(*(_QWORD *)(LockedVadEvent + 40));
}
