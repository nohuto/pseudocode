/*
 * XREFs of MmSessionGetWin32Callouts
 * Callers:
 *     ExCallSessionCallBack
 *     NtFindAtom
 *     PsInvokeWin32Callout
 * Callees:
 *     <none>
 */

_RTL_RUN_ONCE *MmSessionGetWin32Callouts()
{
  _RTL_RUN_ONCE *result; // rax

  result = &PsWin32NullCallBack;
  if ( *(_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25] + 608) >= 2uLL )
  {
    return &PsWin32CallBack;
  }
  return result;
}
