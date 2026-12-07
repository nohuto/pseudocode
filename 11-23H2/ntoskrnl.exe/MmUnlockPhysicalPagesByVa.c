/*
 * XREFs of MmUnlockPhysicalPagesByVa
 * Callers:
 *     MiProbeAndLockComplete
 *     VmpUnlockMemoryForPin
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmUnlockPhysicalPagesByVa(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // rbx
  _KPROCESS *Process; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 result; // rax
  _QWORD v9[22]; // [rsp+20h] [rbp-99h] BYREF
  int v10; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v11; // [rsp+D4h] [rbp+1Bh]
  int v12; // [rsp+DCh] [rbp+23h]
  unsigned __int64 v13; // [rsp+E0h] [rbp+27h]

  LODWORD(v11) = 0;
  v4 = a1 & 0xFFFFFFFFFFFFF000uLL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v11 = 0LL;
  v12 = 0;
  v10 = a4;
  v6 = ((unsigned __int64)(a1 & 0xFFF) + a2 + 4095) >> 12;
  v13 = v6;
  memset(v9, 0, sizeof(v9));
  LODWORD(v9[0]) = 39;
  v9[21] = &v10;
  v9[4] = v4;
  v9[19] = MiUnlockPhysicalPageByVa;
  v9[3] = (char *)Process + 1664;
  v9[5] = v4 + (v6 << 12) - 1;
  HIBYTE(v9[0]) = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  LOBYTE(v4) = HIBYTE(v9[0]);
  MiWalkPageTables(v9);
  LOBYTE(v7) = v4;
  result = MiUnlockWorkingSetShared(&Process[1].ActiveProcessors.StaticBitmap[26], v7);
  _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[14], -(__int64)v6);
  return result;
}
