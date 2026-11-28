/*
 * XREFs of CharNextA @ 0x180059010
 * Callers:
 *     StrStrA @ 0x180058620 (StrStrA.c)
 *     StrChrA_MB @ 0x1800586F0 (StrChrA_MB.c)
 *     StrStrIA @ 0x1800589C0 (StrStrIA.c)
 *     StrChrIA @ 0x180058E80 (StrChrIA.c)
 *     sub_180058FE0 @ 0x180058FE0 (sub_180058FE0.c)
 *     sub_180059130 @ 0x180059130 (sub_180059130.c)
 *     StrCSpnA @ 0x1800FBB50 (StrCSpnA.c)
 *     sub_1800FCA46 @ 0x1800FCA46 (sub_1800FCA46.c)
 *     sub_1800FCB02 @ 0x1800FCB02 (sub_1800FCB02.c)
 *     PathAppendA @ 0x1800FCF60 (PathAppendA.c)
 *     StrCSpnIA @ 0x180132310 (StrCSpnIA.c)
 *     StrPBrkA @ 0x180132620 (StrPBrkA.c)
 *     StrRChrA @ 0x180132690 (StrRChrA.c)
 *     StrRChrIA @ 0x180132710 (StrRChrIA.c)
 *     StrRStrIA @ 0x1801327A0 (StrRStrIA.c)
 *     StrSpnA @ 0x180132870 (StrSpnA.c)
 *     StrTrimA @ 0x180132BB0 (StrTrimA.c)
 *     sub_18014CB20 @ 0x18014CB20 (sub_18014CB20.c)
 *     PathIsRootA_0 @ 0x18014D130 (PathIsRootA_0.c)
 *     PathRemoveBlanksA @ 0x18014DA30 (PathRemoveBlanksA.c)
 *     PathGetArgsA @ 0x18014DDB0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x18014DE80 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     sub_1800B2BF4 @ 0x1800B2BF4 (sub_1800B2BF4.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  LPSTR result; // rax

  if ( (unsigned __int8)sub_1800B2BF4() )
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
