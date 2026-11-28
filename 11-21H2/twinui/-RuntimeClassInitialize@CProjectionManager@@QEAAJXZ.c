/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x18002ED2C
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002EABC (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  unsigned int v1; // r9d
  unsigned __int64 *v3; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v4; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v5[2]; // [rsp+38h] [rbp-30h] BYREF

  *((_QWORD *)this + 32) = 0LL;
  v5[0] = IID_IProjectionManager;
  v5[1] = 0LL;
  LODWORD(v4) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CProjectionManager *)((char *)this + 72),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v5,
                  1u);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v4,
    L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const unsigned __int16 *)0xF5,
    v1,
    0LL,
    v3,
    v4);
  return (unsigned int)v4;
}
