/*
 * XREFs of ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18014A2CC
 * Callers:
 *     ?_from_integral@ActionDestination@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18014A244 (-_from_integral@ActionDestination@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18014A2CC (-_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1802383F0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18014A2CC (-_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ActionDestination::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 3 )
  {
    *((_QWORD *)&v7 + 1) = 0LL;
    LOBYTE(v7) = 0;
  }
  else
  {
    if ( byte_18035E6E0[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::ActionDestination::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  result = a1;
  *a1 = v7;
  return result;
}
