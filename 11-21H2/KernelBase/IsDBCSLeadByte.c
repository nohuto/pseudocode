/*
 * XREFs of IsDBCSLeadByte @ 0x18004A280
 * Callers:
 *     StrChrIA @ 0x18004A1D0 (StrChrIA.c)
 *     CharLowerA @ 0x18004A4D0 (CharLowerA.c)
 *     CharUpperA @ 0x180072B60 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180072BB0 (CharUpperBuffA.c)
 *     PathMatchSingleSpec @ 0x18007938C (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x18007E040 (PathGetDriveNumberA.c)
 *     CharPrevA @ 0x18007F850 (CharPrevA.c)
 *     CharLowerBuffA @ 0x180085D70 (CharLowerBuffA.c)
 *     CharNextA @ 0x180091840 (CharNextA.c)
 *     VerpQueryValue16 @ 0x1800F541C (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800F6FC0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800F7040 (IsCharUpperA.c)
 *     ChrCmpA_inline @ 0x1800FC468 (ChrCmpA_inline.c)
 *     ChrCmpIA @ 0x1800FC4B0 (ChrCmpIA.c)
 *     StrRChrIA @ 0x1800FC960 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800FC9F0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800FCAC0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1801125D0 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180112808 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180112B88 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180112DCC (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180112FB8 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x180113190 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x180113A10 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x180113F00 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  v1 = TestChar;
  if ( gAnsiCodePage == 65001 )
    return 0;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v2 = *(_QWORD *)(gpACPHashN + 48);
  return v2 && *(_WORD *)(v2 + 2 * v1);
}
