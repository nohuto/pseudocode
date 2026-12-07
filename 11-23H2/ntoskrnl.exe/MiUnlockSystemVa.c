/*
 * XREFs of MiUnlockSystemVa
 * Callers:
 *     MiSynchronizeSystemVa
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MiUnlockStealVm
 *     MmCopyMemory
 * Callees:
 *     MiReleaseFaultState
 */

__int64 __fastcall MiUnlockSystemVa(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) )
  {
    result = MiReleaseFaultState(a1 + 24, 0x11u, 0LL);
    *v1 = 0LL;
  }
  return result;
}
