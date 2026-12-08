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
  _QWORD v5[2]; // [rsp+20h] [rbp-79h] BYREF
  _OWORD v6[11]; // [rsp+30h] [rbp-69h] BYREF

  memset(v6, 0, sizeof(v6));
  v5[1] = 0LL;
  *((_QWORD *)&v6[9] + 1) = MiCrashdumpRemovePte;
  *((_QWORD *)&v6[10] + 1) = v5;
  v6[2] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffff800000000000);
  v5[0] = a1;
  LOBYTE(v2) = MiSystemInSingleProcessorMode();
  if ( v2 )
  {
    LODWORD(v6[0]) = 67584;
    return MiWalkPageTables((__int64)v6);
  }
  else
  {
    *((_QWORD *)&v6[1] + 1) = MiGetAnyMultiplexedVm(0);
    v4 = *((_QWORD *)&v6[1] + 1);
    LODWORD(v6[0]) = 6;
    BYTE7(v6[0]) = MiLockWorkingSetShared(*((_KPROCESS **)&v6[1] + 1));
    MiWalkPageTables((__int64)v6);
    return MiUnlockWorkingSetShared(v4, BYTE7(v6[0]));
  }
}
