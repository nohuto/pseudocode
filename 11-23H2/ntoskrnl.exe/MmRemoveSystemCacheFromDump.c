/*
 * XREFs of MmRemoveSystemCacheFromDump
 * Callers:
 *     IopLiveDumpRemoveSystemCacheFromDump
 *     MmGetDumpRange
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiSystemInSingleProcessorMode
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmRemoveSystemCacheFromDump(__int64 a1)
{
  int v2; // eax
  __int64 v4; // rbx
  __int64 v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-79h] BYREF
  _OWORD v7[11]; // [rsp+30h] [rbp-69h] BYREF

  memset(v7, 0, sizeof(v7));
  v6[1] = 0LL;
  *((_QWORD *)&v7[9] + 1) = MiCrashdumpRemovePte;
  *((_QWORD *)&v7[10] + 1) = v6;
  v7[2] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffff800000000000);
  v6[0] = a1;
  LOBYTE(v2) = MiSystemInSingleProcessorMode();
  if ( v2 )
  {
    LODWORD(v7[0]) = 67584;
    return MiWalkPageTables(v7);
  }
  else
  {
    *((_QWORD *)&v7[1] + 1) = MiGetAnyMultiplexedVm(0);
    v4 = *((_QWORD *)&v7[1] + 1);
    LODWORD(v7[0]) = 6;
    BYTE7(v7[0]) = MiLockWorkingSetShared(*((__int64 *)&v7[1] + 1));
    MiWalkPageTables(v7);
    LOBYTE(v5) = BYTE7(v7[0]);
    return MiUnlockWorkingSetShared(v4, v5);
  }
}
