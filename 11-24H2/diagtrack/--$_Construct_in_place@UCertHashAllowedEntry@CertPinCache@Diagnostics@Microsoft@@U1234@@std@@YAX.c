/*
 * XREFs of ??$_Construct_in_place@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x180183CC8
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x180016338 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Construct_in_place<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8
  char result; // al

  v2 = *a2;
  v3 = a2[2];
  v4 = a2[1];
  a2[2] = 0LL;
  a2[1] = 0LL;
  *a2 = 0LL;
  *(_QWORD *)a1 = v2;
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 16) = v3;
  result = *((_BYTE *)a2 + 24);
  *(_BYTE *)(a1 + 24) = result;
  return result;
}
