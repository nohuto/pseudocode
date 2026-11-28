/*
 * XREFs of ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x18028F70C
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18028F554 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800E90F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x18028EA74 (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CNameValuePairs::ParseString(__int64 a1, __int64 a2)
{
  unsigned __int16 *Value; // rax
  unsigned int v3; // ebx
  int v4; // eax

  Value = (unsigned __int16 *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a1, a2);
  if ( Value )
  {
    v4 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Value);
    v3 = v4;
    if ( v4 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  else
  {
    v3 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
