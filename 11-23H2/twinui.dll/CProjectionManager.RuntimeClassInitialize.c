/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  __int64 v1; // r9
  unsigned __int64 *v3; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF

  *((_QWORD *)this + 32) = 0LL;
  v4[0] = IID_IProjectionManager;
  v4[1] = 0LL;
  LODWORD(v3) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CProjectionManager *)((char *)this + 72),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const unsigned __int16 *)0xF4,
    v1,
    0LL);
  return (unsigned int)v3;
}
