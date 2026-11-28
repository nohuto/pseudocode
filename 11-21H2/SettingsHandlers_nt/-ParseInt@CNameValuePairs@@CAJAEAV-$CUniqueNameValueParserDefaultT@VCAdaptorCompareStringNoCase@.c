/*
 * XREFs of ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180215120
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x1802141E0 (--$ConvertString2Number@I@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802147B0 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 */

__int64 __fastcall CNameValuePairs::ParseInt(__int64 a1, const WCHAR *a2, unsigned int *a3)
{
  char *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
         a1,
         a2,
         &v9)
    && (v5 = *(char **)(*(_QWORD *)(a1 + 8) + 16LL * v9 + 8)) != 0LL )
  {
    v6 = CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(v5, a3);
    v7 = v6;
    if ( v6 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  }
  else
  {
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
