/*
 * XREFs of CharNextA @ 0x180039720
 * Callers:
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180036C48 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathAppendA @ 0x180037910 (PathAppendA.c)
 *     _StrCmpNA @ 0x1800384AC (_StrCmpNA.c)
 *     StrStrA @ 0x1800388E0 (StrStrA.c)
 *     StrStrIA @ 0x180038A90 (StrStrIA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180039268 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800393F0 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     StrChrA_MB @ 0x180039480 (StrChrA_MB.c)
 *     StrChrA @ 0x180039500 (StrChrA.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDF70 (PathMatchSingleSpec_0.c)
 *     StrSlash @ 0x1801047B0 (StrSlash.c)
 *     StrCSpnA @ 0x180106240 (StrCSpnA.c)
 *     StrRStrIA @ 0x18010ED80 (StrRStrIA.c)
 *     PathRemoveBlanksA @ 0x18010EF90 (PathRemoveBlanksA.c)
 *     PathGetArgsA @ 0x18010F660 (PathGetArgsA.c)
 *     StrTrimA @ 0x180110410 (StrTrimA.c)
 *     StrCSpnIA @ 0x18012CD60 (StrCSpnIA.c)
 *     StrPBrkA @ 0x18012CF30 (StrPBrkA.c)
 *     StrRChrA @ 0x18012CF90 (StrRChrA.c)
 *     StrRChrIA @ 0x18012D010 (StrRChrIA.c)
 *     StrSpnA @ 0x18012D0A0 (StrSpnA.c)
 *     PathIsFileSpecA @ 0x180139750 (PathIsFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     IsMBToWCSExtPresent @ 0x1801277A4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  LPSTR result; // rax
  __int64 v4; // rcx

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( !v2 || gAnsiCodePage == 65001 )
  {
LABEL_4:
    result = (LPSTR)(lpsz + 1);
    if ( !*lpsz )
      return (LPSTR)lpsz;
    return result;
  }
  if ( gpACPHashN )
  {
    v4 = *(_QWORD *)(gpACPHashN + 48);
    if ( v4 && *(_WORD *)(v4 + 2LL * *(unsigned __int8 *)lpsz) )
      ++lpsz;
    goto LABEL_4;
  }
  SetLastError_0(2u);
  result = (LPSTR)(lpsz + 1);
  if ( !*lpsz )
    return (LPSTR)lpsz;
  return result;
}
