/*
 * XREFs of ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180240D48
 * Callers:
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18023E60C (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z @ 0x18023F514 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  signed int v5; // ecx

  v3 = 0LL;
  if ( a1 )
  {
    v4 = 0x3FFFFFFFLL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v4;
    }
    while ( v4 );
    v5 = v4 == 0 ? 0x80070057 : 0;
    v3 = (0x3FFFFFFF - v4) & -(__int64)(v4 != 0);
  }
  else
  {
    v5 = -2147024809;
  }
  if ( a3 )
  {
    if ( v5 < 0 )
      *a3 = 0LL;
    else
      *a3 = 2 * v3;
  }
  return (unsigned int)v5;
}
