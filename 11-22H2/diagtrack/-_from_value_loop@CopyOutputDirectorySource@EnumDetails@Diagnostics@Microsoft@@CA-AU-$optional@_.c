/*
 * XREFs of ?_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180246370
 * Callers:
 *     _lambda_44f624020bebeff29820a0e1ca6688a4_::operator() @ 0x18023FEF0 (_lambda_44f624020bebeff29820a0e1ca6688a4_--operator().c)
 *     ?_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180246370 (-_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 * Callees:
 *     ?_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180246370 (-_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EnumDetails::CopyOutputDirectorySource::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 3 )
  {
    if ( byte_1803B98B8[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::EnumDetails::CopyOutputDirectorySource::_from_value_loop(&v6, a2, a3 + 1);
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
