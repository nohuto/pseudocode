/*
 * XREFs of ??R?$default_delete@VCStreamClassPolicyGains@@@std@@QEBAXPEAVCStreamClassPolicyGains@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@std@@QEAA@XZ
 *     ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 * Callees:
 *     ??1CStreamClassPolicyGains@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CStreamClassPolicyGains>::operator()(__int64 a1, CStreamClassPolicyGains *a2)
{
  if ( a2 )
  {
    CStreamClassPolicyGains::~CStreamClassPolicyGains(a2);
    operator delete(a2);
  }
}
