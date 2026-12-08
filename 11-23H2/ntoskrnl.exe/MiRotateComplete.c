/*
 * XREFs of MiRotateComplete
 * Callers:
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiRotateComplete(unsigned __int64 *a1)
{
  _KPROCESS *Process; // rdx
  _MMSUPPORT_FULL *v3; // rbp
  unsigned __int64 **v4; // rdi
  LONG *SharedVm; // rbx
  KIRQL v6; // al
  unsigned __int8 v7; // dl
  unsigned __int64 *i; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  v3 = (_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26];
  v4 = (unsigned __int64 **)&Process[1].Affinity.StaticBitmap[9];
  SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v6 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v7 = v6;
  for ( i = *v4; i != a1; i = (unsigned __int64 *)*i )
  {
    v4 = (unsigned __int64 **)i;
  }
  *v4 = (unsigned __int64 *)*i;
  MiUnlockWorkingSetExclusive(v3, v7);
}
