/*
 * XREFs of ??$_Construct_in_place@VCertPinCache@Diagnostics@Microsoft@@$$V@std@@YAXAEAVCertPinCache@Diagnostics@Microsoft@@@Z @ 0x180197FD8
 * Callers:
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F1FBC (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8EB0 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::CertPinCache,>(BCRYPT_ALG_HANDLE *phAlgorithm)
{
  __int64 result; // rax

  memset_0(phAlgorithm, 0, 0x48uLL);
  Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(phAlgorithm);
  result = 0LL;
  phAlgorithm[6] = 0LL;
  phAlgorithm[7] = 0LL;
  phAlgorithm[8] = 0LL;
  return result;
}
