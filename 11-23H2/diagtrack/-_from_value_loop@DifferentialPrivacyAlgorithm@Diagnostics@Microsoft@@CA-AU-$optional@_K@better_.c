/*
 * XREFs of ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18015C8BC
 * Callers:
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18015C83C (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18015C8BC (-_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_.c)
 *     ?_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180286CBC (-_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AC2C0 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18015C8BC (-_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 2 )
  {
    if ( byte_1803BC798[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
  }
  else
  {
    *((_QWORD *)&v6 + 1) = 0LL;
    LOBYTE(v6) = 0;
  }
  result = a1;
  *a1 = v6;
  return result;
}
