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
  __int64 result; // rax
  _QWORD v8[22]; // [rsp+20h] [rbp-99h] BYREF
  int v9; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v10; // [rsp+D4h] [rbp+1Bh]
  int v11; // [rsp+DCh] [rbp+23h]
  unsigned __int64 v12; // [rsp+E0h] [rbp+27h]

  LODWORD(v10) = 0;
  v4 = a1 & 0xFFFFFFFFFFFFF000uLL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v10 = 0LL;
  v11 = 0;
  v9 = a4;
  v6 = ((unsigned __int64)(a1 & 0xFFF) + a2 + 4095) >> 12;
  v12 = v6;
  memset(v8, 0, sizeof(v8));
  LODWORD(v8[0]) = 39;
  v8[21] = &v9;
  v8[4] = v4;
  v8[19] = MiUnlockPhysicalPageByVa;
  v8[3] = (char *)Process + 1664;
  v8[5] = v4 + (v6 << 12) - 1;
  HIBYTE(v8[0]) = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1664));
  LOBYTE(v4) = HIBYTE(v8[0]);
  MiWalkPageTables((__int64)v8);
  result = MiUnlockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v4);
  _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[14], -(__int64)v6);
  return result;
}
