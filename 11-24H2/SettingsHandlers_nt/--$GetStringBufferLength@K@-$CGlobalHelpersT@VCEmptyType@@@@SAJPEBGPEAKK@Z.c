/*
 * XREFs of ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18028AEDC
 * Callers:
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z @ 0x18028BDD8 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WI.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800E610C (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x18028D5C8 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
        const unsigned __int16 *a1,
        _DWORD *a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // ecx
  __int64 v6; // rdi
  int v8; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v8 = 0;
  v3 = StringCbLengthW(a1, (unsigned __int64)a2, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9;
    if ( v9 + 2 < v9 )
    {
      v4 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v6 = v9 + 2;
      v4 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
    if ( v4 < 0 )
    {
      v5 = v4;
      goto LABEL_3;
    }
    v3 = SafeCastNumber<unsigned __int64,unsigned long>(v6, &v8);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *a2 = v8;
      goto LABEL_11;
    }
  }
  v5 = v3;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return (unsigned int)v4;
}
