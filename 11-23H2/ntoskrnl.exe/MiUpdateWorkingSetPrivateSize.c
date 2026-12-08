/*
 * XREFs of MiUpdateWorkingSetPrivateSize
 * Callers:
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiDemoteCombinedPte
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetSharedVm
 */

void __fastcall MiUpdateWorkingSetPrivateSize(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  LONG *SharedVm; // rax
  LONG *v9; // rax

  if ( !a4 )
  {
    SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExAcquireSpinLockSharedAtDpcLevel(SharedVm + 16);
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 152), a3);
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 136), a3);
  }
  if ( !a4 )
  {
    v9 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExReleaseSpinLockSharedFromDpcLevel(v9 + 16);
  }
}
