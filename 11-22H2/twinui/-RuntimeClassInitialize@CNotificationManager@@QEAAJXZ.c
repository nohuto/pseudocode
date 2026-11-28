/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18004AB3C
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18004A83C (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18007809C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  unsigned int v1; // r9d
  unsigned __int64 *v3; // [rsp+28h] [rbp-70h]
  unsigned __int64 *v4; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v5[3]; // [rsp+40h] [rbp-58h] BYREF
  char *v6; // [rsp+70h] [rbp-28h]
  __int64 v7; // [rsp+78h] [rbp-20h]

  v5[1] = 0LL;
  v5[0] = GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  v5[2] = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
    v6 = (char *)this + 88;
  else
    v6 = 0LL;
  v7 = 0LL;
  LODWORD(v4) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CNotificationManager *)((char *)this + 80),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v5,
                  2uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v4,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const unsigned __int16 *)0x100,
    v1,
    0LL,
    v3,
    v4);
  return (unsigned int)v4;
}
