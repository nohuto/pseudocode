/*
 * XREFs of ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CNameValuePairs::ParseString(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  unsigned __int16 *Value; // rax
  int v5; // r8d
  unsigned int v6; // ebx
  int v7; // eax

  Value = (unsigned __int16 *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a1, a2);
  if ( Value )
  {
    v7 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Value, a3, v5);
    v6 = v7;
    if ( v7 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    }
  }
  else
  {
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
