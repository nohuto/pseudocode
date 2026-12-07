/*
 * XREFs of ?RuntimeClassInitialize@ImmersiveShellStressTool@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VImmersiveShellStressTool@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall ImmersiveShellStressTool::RuntimeClassInitialize(ImmersiveShellStressTool *this)
{
  volatile int *v2; // rdx
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // rdx
  int v7[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v7 = GUID_fc97f3a6_096f_4649_84e5_df22a101258c;
  v8 = 0LL;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (ImmersiveShellStressTool *)((char *)this + 24),
         (__int64)v7,
         1uLL);
  if ( v3 < 0 )
  {
    v6 = 23LL;
  }
  else
  {
    v4 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = 0LL;
    if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown,Microsoft::WRL::FtmBase>::Release(
        v4,
        v2);
    }
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 13);
    if ( v3 >= 0 )
    {
      return 0LL;
    }
    v6 = 24LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellstresstool.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
