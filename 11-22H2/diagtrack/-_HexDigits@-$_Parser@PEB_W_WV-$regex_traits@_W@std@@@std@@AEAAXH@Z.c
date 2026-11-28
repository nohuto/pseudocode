/*
 * XREFs of ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x1801E2B88
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800AC8F4 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x1800AAE3C (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1801679C4 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_HexDigits(
        __int64 a1,
        unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(a1, 16, a2);
  if ( (_DWORD)result )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 2u);
    __debugbreak();
  }
  return result;
}
