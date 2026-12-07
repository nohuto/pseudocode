/*
 * XREFs of MiBeginProcessClean
 * Callers:
 *     MiReAcquireOutSwappedProcessCommit
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     LOCK_ADDRESS_SPACE
 *     MiFreeWorkingSetSwapContext
 *     MiGetSharedVm
 *     MiOutlawInswaps
 *     MiUnlockWorkingSetExclusive
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiBeginProcessClean(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  LONG *SharedVm; // rbx
  KIRQL v6; // al
  unsigned int v7; // edi
  unsigned __int64 v8; // rax

  v2 = a2 + 1664;
  if ( (*(_DWORD *)(a2 + 1124) & 0x20) == 0 )
  {
    LOCK_ADDRESS_SPACE(a1, a2);
    SharedVm = (LONG *)MiGetSharedVm(v2);
    v6 = ExAcquireSpinLockExclusive(SharedVm);
    v7 = 0;
    SharedVm[1] = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 1124), 0x20u);
    if ( (*(_BYTE *)(v2 + 187) & 0x60) != 0x60 )
    {
      *(_BYTE *)(v2 + 187) &= 0x9Fu;
    }
    MiUnlockWorkingSetExclusive(v2, v6);
    UNLOCK_ADDRESS_SPACE_UNORDERED(a1, a2);
    v8 = MiOutlawInswaps(a2);
    if ( v8 > 2 )
    {
      MiFreeWorkingSetSwapContext(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a2 + 1838)), v8);
    }
    else if ( !v8 )
    {
      return v7;
    }
    return 1;
  }
  return 1LL;
}
