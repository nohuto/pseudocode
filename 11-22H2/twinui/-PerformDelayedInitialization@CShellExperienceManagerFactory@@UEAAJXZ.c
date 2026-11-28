/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180019D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ @ 0x1800178E8 (-IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180019ED0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  CShellExperienceManagerFactory *v1; // rdi
  int ExperienceManager; // eax
  ExperienceManagerUtils *v3; // rcx
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v10; // rdx
  struct IInspectable *v11; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  HSTRING v13; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v11 = 0LL;
  v1 = (CShellExperienceManagerFactory *)((char *)this + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v1, v13, &v11);
  v4 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v10 = 207LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)ExperienceManager,
      (int)v11);
    goto LABEL_12;
  }
  if ( ExperienceManagerUtils::IsPreReleaseExperience(v3) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v13 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.Test",
      0x26u,
      0x25u);
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v1, v13, &v11);
    v4 = ExperienceManager;
    if ( ExperienceManager < 0 )
    {
      v10 = 210LL;
      goto LABEL_16;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.ScreenClipping",
    0x30u,
    0x2Fu);
  v5 = CShellExperienceManagerFactory::GetExperienceManager(v1, v13, &v11);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD5,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v5,
      (int)v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v6 = CShellExperienceManagerFactory::GetExperienceManager(v1, v13, &v11);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDB,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v6,
      (int)v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Insights",
    0x2Au,
    0x29u);
  v7 = CShellExperienceManagerFactory::GetExperienceManager(v1, v13, &v11);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDD,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v7,
      (int)v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.NetworkFlyout",
    0x2Fu,
    0x2Eu);
  v8 = CShellExperienceManagerFactory::GetExperienceManager(v1, v13, &v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDE,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v8,
      (int)v11);
  v4 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return v4;
}
