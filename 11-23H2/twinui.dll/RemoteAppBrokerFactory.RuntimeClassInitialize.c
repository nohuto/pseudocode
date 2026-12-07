/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall RemoteAppBrokerFactory::RuntimeClassInitialize(RemoteAppBrokerFactory *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v4 = GUID_8982be9d_1779_4400_a6ab_c69244842534;
  v5 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (RemoteAppBrokerFactory *)((char *)this + 72),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         1uLL);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    11LL,
    (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
