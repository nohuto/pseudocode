/*
 * XREFs of MiGetWorkingSetSwapSupport
 * Callers:
 *     MiCheckReservePageFileSpace
 *     MiOutlawInswaps
 *     MiOutPageSingleKernelStack
 *     MmInSwapWorkingSet
 *     MmOutSwapWorkingSet
 *     MmQueryProcessWorkingSetSwapPages
 * Callees:
 *     MiGetSharedVm
 */

__int64 __fastcall MiGetWorkingSetSwapSupport(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
  {
    return 0LL;
  }
  else
  {
    return *((_QWORD *)MiGetSharedVm((_MMSUPPORT_FULL *)a1) + 3);
  }
}
