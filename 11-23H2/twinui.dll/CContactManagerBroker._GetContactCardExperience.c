/*
 * XREFs of ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z
 *     ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CContactManagerBroker::_GetContactCardExperience(
        HWND a1,
        struct Windows::Internal::PlatformExtensions::IContactCardExperience **a2)
{
  int v3; // ebx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v8; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v9; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0LL;
  v10 = 0LL;
  v3 = (int)a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v9,
    L"Windows.Internal.ContactCardExperience",
    0x27u,
    0x26u);
  v5 = Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(v10, v3, v4, &v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v8 )
    {
      *a2 = v8;
      return 0LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v8);
      return 2147943568LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      665LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      167LL,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)v6);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v8);
    return v6;
  }
}
