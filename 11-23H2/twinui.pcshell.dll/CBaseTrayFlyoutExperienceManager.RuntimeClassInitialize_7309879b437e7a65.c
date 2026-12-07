/*
 * XREFs of ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1W4LIGHT_DISMISS_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(
        _DWORD *a1,
        struct IServiceProvider *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        int a5)
{
  int v6; // ebx
  __int64 v7; // rdx
  HSTRING_HEADER *v8; // rax
  int v10[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v11; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)v10 = a4;
  a1[70] = a5;
  v6 = CBaseTrayFlyoutExperienceManager::Initialize(
         (CBaseTrayFlyoutExperienceManager *)a1,
         a2,
         L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
         a3);
  if ( v6 < 0 )
  {
    v7 = 74LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const WCHAR **)v10);
  v6 = CSingleViewShellExperience::AddTestAumid(
         (CSingleViewShellExperience *)(a1 + 18),
         (HSTRING)v8[1].Reserved.Reserved1);
  if ( v6 < 0 )
  {
    v7 = 75LL;
    goto LABEL_5;
  }
  return (unsigned int)v6;
}
