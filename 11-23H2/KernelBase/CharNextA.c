/*
 * XREFs of CharNextA @ 0x180058F00
 * Callers:
 *     StrStrA @ 0x180058510 (StrStrA.c)
 *     StrChrA_MB @ 0x1800585E0 (StrChrA_MB.c)
 *     StrStrIA @ 0x1800588B0 (StrStrIA.c)
 *     StrChrIA @ 0x180058D70 (StrChrIA.c)
 *     StrSlash @ 0x180058ED0 (StrSlash.c)
 *     _StrCmpNA @ 0x180059020 (_StrCmpNA.c)
 *     StrCSpnA @ 0x1800F4480 (StrCSpnA.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800F5376 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800F5432 (PathMatchSingleSpec_0.c)
 *     PathAppendA @ 0x1800F5890 (PathAppendA.c)
 *     StrCSpnIA @ 0x18012AC00 (StrCSpnIA.c)
 *     StrPBrkA @ 0x18012AF10 (StrPBrkA.c)
 *     StrRChrA @ 0x18012AF80 (StrRChrA.c)
 *     StrRChrIA @ 0x18012B000 (StrRChrIA.c)
 *     StrRStrIA @ 0x18012B090 (StrRStrIA.c)
 *     StrSpnA @ 0x18012B160 (StrSpnA.c)
 *     StrTrimA @ 0x18012B4A0 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180145410 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180145A20 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathRemoveBlanksA @ 0x180146320 (PathRemoveBlanksA.c)
 *     PathGetArgsA @ 0x1801466A0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x180146770 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1800B2AE4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  LPSTR result; // rax

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( v2 && IsDBCSLeadByte(*lpsz) )
    ++lpsz;
  result = (LPSTR)(lpsz + 1);
  if ( !*lpsz )
    return (LPSTR)lpsz;
  return result;
}
