/*
 * XREFs of ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1800907F4
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18008971C (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18023EFDC (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x18008F91C (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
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
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
