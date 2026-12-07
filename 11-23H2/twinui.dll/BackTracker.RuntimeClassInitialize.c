/*
 * XREFs of ?RuntimeClassInitialize@BackTracker@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall BackTracker::RuntimeClassInitialize(BackTracker *this)
{
  int v2; // ebx
  volatile signed __int32 **v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v7[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7[0] = *(_OWORD *)&SID_BackComponent.Revision;
  v7[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (BackTracker *)((char *)this + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
         1uLL);
  if ( v2 < 0 )
  {
    v5 = 112LL;
  }
  else
  {
    v3 = (volatile signed __int32 **)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                        (__int64)this + 504,
                                        &v6);
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v3);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v3);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v5 = 113LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
