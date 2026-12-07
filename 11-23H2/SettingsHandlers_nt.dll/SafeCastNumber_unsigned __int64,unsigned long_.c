/*
 * XREFs of ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z
 * Callers:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 *     ?SleepForRemainder@CLicensingPage@@SAX_K@Z
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SafeCastNumber<unsigned __int64,unsigned long>(__int64 a1, _DWORD *a2)
{
  int v3; // edi
  unsigned int v4; // ebx

  v3 = a1;
  if ( a1 == (unsigned int)a1 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v4 = 0;
    *a2 = v3;
  }
  else
  {
    v4 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
