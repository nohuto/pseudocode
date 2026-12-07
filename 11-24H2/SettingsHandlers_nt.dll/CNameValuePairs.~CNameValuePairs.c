/*
 * XREFs of ??1CNameValuePairs@@QEAA@XZ
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 * Callees:
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNameValuePairs::~CNameValuePairs(CNameValuePairs *this)
{
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)this + 104);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 11);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 10);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 9);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 7);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 5);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 3);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 2);
}
