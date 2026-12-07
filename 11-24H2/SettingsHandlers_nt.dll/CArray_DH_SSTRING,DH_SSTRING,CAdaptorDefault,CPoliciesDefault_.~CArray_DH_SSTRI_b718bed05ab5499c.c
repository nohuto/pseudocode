/*
 * XREFs of ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z
 */

void __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>(
        __int64 a1)
{
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(a1, 0);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
}
