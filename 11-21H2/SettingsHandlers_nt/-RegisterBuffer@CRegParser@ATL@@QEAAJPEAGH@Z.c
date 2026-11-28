/*
 * XREFs of ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180019FCC
 * Callers:
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x18001A1A8 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180018294 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x1800186A8 (-PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001A3A4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

__int64 __fastcall ATL::CRegParser::RegisterBuffer(LPCWSTR *this, WCHAR *a2, int a3)
{
  __int64 result; // rax
  int Token; // ebx
  _WORD *v7; // rbp
  unsigned int v8; // esi
  __int64 v9; // rbx
  LPCWSTR *v10; // r14
  HKEY v11; // rsi
  LPCWSTR v12; // r14
  LPCWSTR v13; // rax
  LPVOID pv; // [rsp+30h] [rbp-2058h] BYREF
  WCHAR String1[4096]; // [rsp+40h] [rbp-2048h] BYREF

  pv = 0LL;
  result = ATL::CRegParser::PreProcessBuffer(this, a2, (unsigned __int16 **)&pv);
  Token = result;
  if ( (int)result >= 0 )
  {
    v7 = pv;
    *this = (LPCWSTR)pv;
    if ( *v7 )
    {
      do
      {
        Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)String1);
        if ( Token < 0 )
          break;
        v8 = 0;
        v9 = 0LL;
        v10 = (LPCWSTR *)&`ATL::CRegParser::HKeyFromString'::`2'::map;
        while ( lstrcmpiW(String1, *v10) )
        {
          ++v8;
          ++v9;
          v10 += 2;
          if ( v8 >= 0xE )
            goto LABEL_7;
        }
        v11 = (HKEY)*(&`ATL::CRegParser::HKeyFromString'::`2'::map + 2 * v9 + 1);
        if ( !v11 )
          goto LABEL_7;
        Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)String1);
        if ( Token < 0 )
          break;
        if ( String1[0] != 123 )
        {
LABEL_7:
          Token = -2147352567;
          break;
        }
        if ( a3 )
        {
          v12 = *this;
          Token = ATL::CRegParser::RegisterSubkeys((ATL::CRegParser *)this, (unsigned __int16 *)String1, v11, a3, 0);
          if ( Token < 0 )
          {
            *this = v12;
            ATL::CRegParser::RegisterSubkeys((ATL::CRegParser *)this, (unsigned __int16 *)String1, v11, 0, 0);
            break;
          }
        }
        else
        {
          Token = ATL::CRegParser::RegisterSubkeys((ATL::CRegParser *)this, (unsigned __int16 *)String1, v11, 0, 0);
          if ( Token < 0 )
            break;
        }
        while ( 1 )
        {
          v13 = *this;
          if ( **this < 9u || *v13 > 0xAu && *v13 != 13 && *v13 != 32 )
            break;
          *this = CharNextW(*this);
        }
      }
      while ( *v13 );
    }
    CoTaskMemFree(v7);
    return (unsigned int)Token;
  }
  return result;
}
