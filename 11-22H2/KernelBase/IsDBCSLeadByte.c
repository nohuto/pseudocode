/*
 * XREFs of IsDBCSLeadByte @ 0x180058F50
 * Callers:
 *     CharLowerA @ 0x1800332E0 (CharLowerA.c)
 *     sub_180058B0C @ 0x180058B0C (sub_180058B0C.c)
 *     PathGetDriveNumberA @ 0x180058E20 (PathGetDriveNumberA.c)
 *     StrChrIA @ 0x180058E80 (StrChrIA.c)
 *     ChrCmpIA @ 0x180058EF0 (ChrCmpIA.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     PathFindFileNameA @ 0x180063A90 (PathFindFileNameA.c)
 *     CharPrevA @ 0x180081090 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800AA180 (CharLowerBuffA.c)
 *     sub_1800FBB08 @ 0x1800FBB08 (sub_1800FBB08.c)
 *     sub_1800FCB02 @ 0x1800FCB02 (sub_1800FCB02.c)
 *     sub_18012A280 @ 0x18012A280 (sub_18012A280.c)
 *     CharUpperA @ 0x18012BFA0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18012C080 (CharUpperBuffA.c)
 *     IsCharLowerA @ 0x18012C340 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C3C0 (IsCharUpperA.c)
 *     StrRChrIA @ 0x180132710 (StrRChrIA.c)
 *     StrRStrIA @ 0x1801327A0 (StrRStrIA.c)
 *     StrSpnA @ 0x180132870 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x18014C980 (PathIsLFNFileSpecW.c)
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 *     PathIsRootA_0 @ 0x18014D130 (PathIsRootA_0.c)
 *     sub_18014D31C @ 0x18014D31C (sub_18014D31C.c)
 *     sub_18014D4C8 @ 0x18014D4C8 (sub_18014D4C8.c)
 *     SHTruncateString @ 0x18014DBC0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x18014DEC0 (PathIsLFNFileSpecA.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  BOOL result; // eax
  __int64 v2; // r8

  if ( dword_180381014 == 65001 )
    return 0;
  result = 0;
  if ( !qword_180383BC8 )
  {
    RtlSetLastWin32Error(2u);
    return 0;
  }
  v2 = *(_QWORD *)(qword_180383BC8 + 48);
  if ( !v2 )
    return 0;
  LOBYTE(result) = *(_WORD *)(v2 + 2LL * TestChar) != 0;
  return result;
}
