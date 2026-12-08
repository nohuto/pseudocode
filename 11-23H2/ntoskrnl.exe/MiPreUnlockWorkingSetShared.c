/*
 * XREFs of MiPreUnlockWorkingSetShared
 * Callers:
 *     MiQueryAddressSpan
 *     MiUnlockWorkingSetShared
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetAvailablePagesBelowPriority
 *     MiGetSharedVm
 *     MiReduceWs
 *     MiSelfTrim
 */

void __fastcall MiPreUnlockWorkingSetShared(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  int v5; // eax
  LONG *SharedVm; // rax
  LONG *v7; // rax

  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x400000) == 0 )
  {
    v5 = *(_DWORD *)(a1 + 188);
    if ( (v5 & 3) != 0
      && ((v5 & 4) == 0
       || (*(_BYTE *)(a1 + 184) & 0x40) != 0 && *(_QWORD *)(a1 + 128) > (unsigned __int64)(*(_QWORD *)(a1 + 120) + 64LL)
       || (unsigned __int64)MiGetAvailablePagesBelowPriority(
                              *(_QWORD **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174)),
                              6u) < 0x120) )
    {
      MiSelfTrim(a1, a2);
    }
    if ( (*(_BYTE *)(a1 + 187) & 0x10) != 0 )
    {
      SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
      ExAcquireSpinLockExclusiveAtDpcLevel(SharedVm + 16);
      *(_BYTE *)(a1 + 187) &= ~0x10u;
      v7 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
      ExReleaseSpinLockExclusiveFromDpcLevel(v7 + 16);
      _interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x16u);
      MiReduceWs(a1, a2, *(_QWORD *)(a1 + 120));
    }
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x400000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x16u);
    }
  }
}
