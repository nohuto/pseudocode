/*
 * XREFs of ?STRAPI_MultiCat@@YAJPEAPEAGKZZ
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z
 */

__int64 STRAPI_MultiCat(unsigned __int16 **a1, unsigned int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::MultiCatV(a1, a2, (__int64)va);
  v3 = v2;
  if ( v2 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
