/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        HSTRING *this,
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
  v4 = (char *)(this + 31);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != *((HANDLE *)v4 + 1) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)v4);
    *((_QWORD *)v4 + 1) = EventW;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 33, (const unsigned __int16 **)v10);
  if ( v7 < 0 )
  {
    v9 = 19LL;
  }
  else
  {
    v11[0] = *a2;
    v11[1] = 0LL;
    v7 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(this + 5),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
           1uLL);
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    v9 = 20LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
