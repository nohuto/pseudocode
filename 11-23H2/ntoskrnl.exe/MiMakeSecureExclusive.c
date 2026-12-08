/*
 * XREFs of MiMakeSecureExclusive
 * Callers:
 *     MmStoreAllocateVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiMakeSecureExclusive(__int64 a1)
{
  unsigned int v2; // esi
  unsigned __int64 v3; // rbp
  _KPROCESS *Process; // r14
  LONG *SharedVm; // rbx
  KIRQL v6; // al
  unsigned __int64 i; // rcx

  v2 = 0;
  v3 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v6 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  for ( i = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL; i; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 64) == 2 )
    {
      if ( v3 )
      {
        goto LABEL_7;
      }
      v3 = i;
    }
  }
  *(_DWORD *)(v3 + 8) |= 0x20u;
  v2 = 1;
LABEL_7:
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26], v6);
  return v2;
}
