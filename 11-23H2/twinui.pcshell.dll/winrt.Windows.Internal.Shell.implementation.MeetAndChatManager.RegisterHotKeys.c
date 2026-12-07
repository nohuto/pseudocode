/*
 * XREFs of ?RegisterHotKeys@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?subscribe_to_services@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MainKey_ChatCompliance@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveChat@@@details@wil@@QEAA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::RegisterHotKeys(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  _DWORD v10[4]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveChat>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_RemoveChat>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::GetImpl'::`2'::impl,
          v5,
          v6,
          v7) )
  {
    v8 = *((_QWORD *)this + 20);
    v10[0] = 2;
    v10[1] = 107;
    v10[2] = 16392;
    v10[3] = 67;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *))(*(_QWORD *)v8 + 56LL))(
           v8,
           1LL,
           v10,
           this);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        508LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
        (const char *)(unsigned int)v9,
        (_DWORD)this + 168);
    }
  }
}
