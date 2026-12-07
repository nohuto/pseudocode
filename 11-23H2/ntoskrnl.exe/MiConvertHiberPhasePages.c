/*
 * XREFs of MiConvertHiberPhasePages
 * Callers:
 *     PopInvokeSystemStateHandler
 *     PopMarkComponentsBootPhase
 * Callees:
 *     __security_check_cookie
 *     KeFlushCurrentTbOnly
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiWalkPageTables
 */

void __fastcall MiConvertHiberPhasePages(__int64 a1)
{
  char *AnyMultiplexedVm; // rax
  _OWORD v3[11]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v3, 0, sizeof(v3));
  LODWORD(v3[0]) = 2817;
  *((_QWORD *)&v3[9] + 1) = MiConvertHiberPhasePte;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(3);
  v3[2] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffff800000000000);
  *((_QWORD *)&v3[1] + 1) = AnyMultiplexedVm;
  BYTE7(v3[0]) = 17;
  *((_QWORD *)&v3[10] + 1) = a1;
  MiWalkPageTables((__int64)v3);
  if ( a1 )
  {
    KeFlushCurrentTbOnly(0);
  }
}
