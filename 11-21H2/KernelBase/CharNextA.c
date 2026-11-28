/*
 * XREFs of CharNextA @ 0x180091840
 * Callers:
 *     PathFindFileNameA @ 0x180002B50 (PathFindFileNameA.c)
 *     StrStrIA @ 0x180091720 (StrStrIA.c)
 *     StrStrA @ 0x180091890 (StrStrA.c)
 *     StrChrA_MB @ 0x180091960 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180091ED4 (_StrCmpNA.c)
 *     StrCSpnA @ 0x1800CC710 (StrCSpnA.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800CD10C (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     StrCSpnIA @ 0x1800FC510 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800FC870 (StrPBrkA.c)
 *     StrRChrA @ 0x1800FC8E0 (StrRChrA.c)
 *     StrRChrIA @ 0x1800FC960 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800FC9F0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800FCAC0 (StrSpnA.c)
 *     StrTrimA @ 0x1800FCE00 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180112790 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180112DCC (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x180113190 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x180113820 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x180113ABC (StrSlash_0.c)
 *     PathAppendA @ 0x180113B80 (PathAppendA.c)
 *     PathGetArgsA @ 0x180113DF0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x180113EC0 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18004A280 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1800B7D58 (IsMBToWCSExtPresent.c)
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
