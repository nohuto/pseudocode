/*
 * XREFs of MiOutSwapWorkingSet
 * Callers:
 *     MiOutSwapKernelStackPage
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     memset
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 *     MiWalkPageTables
 */

void __fastcall MiOutSwapWorkingSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  bool v9; // zf
  LONG *SharedVm; // rbx
  KIRQL v11; // al
  _QWORD v12[22]; // [rsp+20h] [rbp-91h] BYREF

  memset(v12, 0, sizeof(v12));
  v9 = (*(_BYTE *)(a1 + 184) & 7) == 0;
  v12[19] = MiOutSwapWorkingSetPte;
  v12[3] = a1;
  v12[21] = a5;
  LODWORD(v12[0]) = 129;
  if ( v9 )
  {
    if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
    {
      return;
    }
    LODWORD(v12[0]) = 131;
    v12[4] = a3;
    v12[5] = a4;
    SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    v11 = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
    HIBYTE(v12[0]) = v11;
  }
  else
  {
    HIBYTE(v12[0]) = 17;
  }
  MiWalkPageTables((__int64)v12);
  if ( (*(_BYTE *)(a1 + 184) & 7) == 0 )
  {
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, HIBYTE(v12[0]));
  }
}
