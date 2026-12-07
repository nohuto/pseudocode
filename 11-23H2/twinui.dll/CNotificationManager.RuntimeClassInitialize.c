/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  __int64 v1; // r9
  unsigned __int64 *v3; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v4[3]; // [rsp+40h] [rbp-58h] BYREF
  char *v5; // [rsp+70h] [rbp-28h]
  __int64 v6; // [rsp+78h] [rbp-20h]

  v4[1] = 0LL;
  v4[0] = GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  v4[2] = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
  {
    v5 = (char *)this + 88;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = 0LL;
  LODWORD(v3) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CNotificationManager *)((char *)this + 80),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
                  2uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const unsigned __int16 *)0x100,
    v1,
    0LL);
  return (unsigned int)v3;
}
