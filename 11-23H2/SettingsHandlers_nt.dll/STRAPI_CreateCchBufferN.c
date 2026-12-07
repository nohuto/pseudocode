/*
 * XREFs of ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z
 * Callers:
 *     ?ExpandFileName@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall STRAPI_CreateCchBufferN(__int16 a1, __int64 a2, unsigned __int16 **a3)
{
  int CchBufferN; // eax
  __int16 v5; // cx
  unsigned int v6; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  LOWORD(v8) = a1;
  CchBufferN = SafeCastNumber<unsigned __int64,unsigned long>(a2, &v8);
  v6 = CchBufferN;
  if ( CchBufferN < 0
    || (CchBufferN = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v5, v8, a3),
        v6 = CchBufferN,
        CchBufferN < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(CchBufferN);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
