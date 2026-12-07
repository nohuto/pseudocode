/*
 * XREFs of ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z
 * Callees:
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall STRAPI_CreateN(unsigned __int16 *Src, __int64 a2, unsigned __int16 **a3)
{
  int Internal; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  Internal = SafeCastNumber<unsigned __int64,unsigned long>(a2, &v8);
  v6 = Internal;
  if ( Internal < 0
    || (Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Src, v8, a3),
        v6 = Internal,
        Internal < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
