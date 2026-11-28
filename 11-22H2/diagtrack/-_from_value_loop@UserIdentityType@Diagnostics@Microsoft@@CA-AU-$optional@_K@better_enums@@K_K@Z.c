/*
 * XREFs of ?_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18018E588
 * Callers:
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A5A8 (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18018E588 (-_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 * Callees:
 *     ?_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18018E588 (-_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::UserIdentityType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 5 )
  {
    if ( dword_1803A8830[a3] == (_DWORD)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::UserIdentityType::_from_value_loop(&v6, a2, a3 + 1);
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
