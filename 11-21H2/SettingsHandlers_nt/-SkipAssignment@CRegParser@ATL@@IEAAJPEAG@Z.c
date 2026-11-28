/*
 * XREFs of ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001BE74
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001A3A4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180018294 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

__int64 __fastcall ATL::CRegParser::SkipAssignment(LPCWSTR *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  const WCHAR *v5; // rcx
  unsigned __int16 v6[4096]; // [rsp+20h] [rbp-2018h] BYREF

  if ( *a2 != 61 )
    return 0LL;
  result = ATL::CRegParser::NextToken(this, a2);
  if ( (int)result >= 0 )
  {
    while ( 1 )
    {
      v5 = *this;
      if ( **this < 9u || *v5 > 0xAu && *v5 != 13 && *v5 != 32 )
        break;
      *this = CharNextW(v5);
    }
    result = ATL::CRegParser::NextToken(this, v6);
    if ( (int)result >= 0 )
    {
      result = ATL::CRegParser::NextToken(this, a2);
      if ( (int)result >= 0 )
        return 0LL;
    }
  }
  return result;
}
