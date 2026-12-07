/*
 * XREFs of ??$make_unique@VCStreamClassPolicyGains@@$$V$0A@@std@@YA?AV?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@0@XZ
 * Callers:
 *     ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 * Callees:
 *     ??0CStreamClassPolicyGains@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
CStreamClassPolicyGains **__fastcall std::make_unique<CStreamClassPolicyGains,,0>(CStreamClassPolicyGains **a1)
{
  CStreamClassPolicyGains *v2; // rbx
  CStreamClassPolicyGains *v3; // rax
  CStreamClassPolicyGains *v4; // rsi

  v2 = 0LL;
  v3 = (CStreamClassPolicyGains *)operator new(0x1A8uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x1A8uLL);
    v2 = CStreamClassPolicyGains::CStreamClassPolicyGains(v4);
  }
  *a1 = v2;
  return a1;
}
