/*
 * XREFs of ?_from_value_loop@StorageBufferType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18010A390
 * Callers:
 *     ?_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800A846C (-_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@StorageBufferType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18010A390 (-_from_value_loop@StorageBufferType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 * Callees:
 *     ?_from_value_loop@StorageBufferType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18010A390 (-_from_value_loop@StorageBufferType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StorageBufferType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 4 )
  {
    *((_QWORD *)&v7 + 1) = 0LL;
    LOBYTE(v7) = 0;
  }
  else
  {
    if ( byte_18039A85C[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::StorageBufferType::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  result = a1;
  *a1 = v7;
  return result;
}
