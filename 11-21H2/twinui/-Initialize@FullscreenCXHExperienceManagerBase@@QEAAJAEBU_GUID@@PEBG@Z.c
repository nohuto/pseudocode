/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18003EF2C
 * Callers:
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x180026A10 (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009209C (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18003EFF8 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18003F280 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        FullscreenCXHExperienceManagerBase *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  char *v4; // rbx
  HANDLE EventW; // rsi
  int v7; // ebx
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)v10 = a3;
  v4 = (char *)this + 248;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != *((HANDLE *)v4 + 1) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(v4);
    *((_QWORD *)v4 + 1) = EventW;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((char *)this + 264, v10);
  if ( v7 < 0 )
  {
    v9 = 19LL;
  }
  else
  {
    v11[0] = *a2;
    v11[1] = 0LL;
    v7 = CImmersiveShellComponent::RegisterServiceInformation(
           (FullscreenCXHExperienceManagerBase *)((char *)this + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
           1u);
    if ( v7 >= 0 )
      return 0LL;
    v9 = 20LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
