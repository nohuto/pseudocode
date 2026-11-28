/*
 * XREFs of ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x18002D918
 * Callers:
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002D86C (--$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180049E68 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800739F8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall BackTracker::RuntimeClassInitialize(BackTracker *this)
{
  int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v6; // rdx
  _BYTE v7[8]; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8[0] = *(_OWORD *)&SID_BackComponent.Revision;
  v8[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (BackTracker *)((char *)this + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
         1u);
  if ( v2 < 0 )
  {
    v6 = 102LL;
  }
  else
  {
    v4 = *(_QWORD *)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((char *)this + 552, v7, v3);
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v4);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v4);
    if ( v2 >= 0 )
      return 0LL;
    v6 = 103LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
