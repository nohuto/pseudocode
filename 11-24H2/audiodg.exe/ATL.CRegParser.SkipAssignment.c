/*
 * XREFs of ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 * Callees:
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall ATL::CRegParser::SkipAssignment(LPCWSTR *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  int Token; // eax
  unsigned __int16 v7[4096]; // [rsp+20h] [rbp-2018h] BYREF

  if ( *a2 != 61 )
  {
    return 0LL;
  }
  result = ATL::CRegParser::NextToken(this, a2);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    ATL::CRegParser::SkipWhiteSpace(this);
    result = ATL::CRegParser::NextToken(this, v7);
    if ( (int)result >= 0 )
    {
      Token = ATL::CRegParser::NextToken(this, a2);
      if ( Token < 0 )
      {
        return (unsigned int)Token;
      }
      return v5;
    }
  }
  return result;
}
