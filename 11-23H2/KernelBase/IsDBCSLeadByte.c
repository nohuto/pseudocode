/*
 * XREFs of IsDBCSLeadByte @ 0x180058E40
 * Callers:
 *     CharLowerA @ 0x1800332E0 (CharLowerA.c)
 *     PathMatchSingleSpec @ 0x1800589FC (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x180058D10 (PathGetDriveNumberA.c)
 *     StrChrIA @ 0x180058D70 (StrChrIA.c)
 *     ChrCmpIA @ 0x180058DE0 (ChrCmpIA.c)
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 *     PathFindFileNameA @ 0x180063980 (PathFindFileNameA.c)
 *     CharPrevA @ 0x180080F80 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800AA070 (CharLowerBuffA.c)
 *     ChrCmpA_inline @ 0x1800F4438 (ChrCmpA_inline.c)
 *     PathMatchSingleSpec_0 @ 0x1800F5432 (PathMatchSingleSpec_0.c)
 *     VerpQueryValue16 @ 0x180122B70 (VerpQueryValue16.c)
 *     CharUpperA @ 0x180124890 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180124970 (CharUpperBuffA.c)
 *     IsCharLowerA @ 0x180124C30 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x180124CB0 (IsCharUpperA.c)
 *     StrRChrIA @ 0x18012B000 (StrRChrIA.c)
 *     StrRStrIA @ 0x18012B090 (StrRStrIA.c)
 *     StrSpnA @ 0x18012B160 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x180145270 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180145488 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180145A20 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180145C0C (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?PathIsRelativeWorkerA@@YAHPEBD@Z @ 0x180145DB8 (-PathIsRelativeWorkerA@@YAHPEBD@Z.c)
 *     SHTruncateString @ 0x1801464B0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1801467B0 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  BOOL result; // eax
  __int64 v2; // r8

  if ( gAnsiCodePage == 65001 )
    return 0;
  result = 0;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v2 = *(_QWORD *)(gpACPHashN + 48);
  if ( !v2 )
    return 0;
  LOBYTE(result) = *(_WORD *)(v2 + 2LL * TestChar) != 0;
  return result;
}
