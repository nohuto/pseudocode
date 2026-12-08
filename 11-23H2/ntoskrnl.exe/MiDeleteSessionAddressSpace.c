/*
 * XREFs of MiDeleteSessionAddressSpace
 * Callers:
 *     MiDereferenceSessionFinal
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiDeletePagablePteRange
 *     MiDeleteWorkingSetList
 *     MiDrainSystemAccessLog
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiDeleteSessionAddressSpace(__int64 a1, _QWORD *a2)
{
  _MMSUPPORT_FULL *v2; // rsi
  LONG *SharedVm; // rbx
  KIRQL v6; // al
  unsigned __int8 v7; // r14

  v2 = (_MMSUPPORT_FULL *)(a1 + 192);
  MiDrainSystemAccessLog(a1 + 192);
  SharedVm = (LONG *)MiGetSharedVm(v2);
  v6 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v7 = v6;
  if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
  {
    MiDeleteWorkingSetList((__int64)v2);
  }
  MiUnlockWorkingSetExclusive(v2, v7);
  MiDeletePagablePteRange((__int64)v2, 0x11u, 0LL, qword_140C65AA8, qword_140C65AA8 + 0x7FFFFFFFFFLL, 0, 0, a2);
}
