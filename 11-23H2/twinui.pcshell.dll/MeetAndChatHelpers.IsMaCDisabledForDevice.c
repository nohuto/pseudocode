/*
 * XREFs of ?IsMaCDisabledForDevice@MeetAndChatHelpers@@YA_NXZ
 * Callers:
 *     ?OnMessage@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAJI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MainKey_ChatCompliance@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveChat@@@details@wil@@QEAA_NXZ
 *     ?GetChatIconDefaultSetting@MeetAndChatHelpers@@YA?AW4ChatIconState@1@XZ
 *     ?IsChinaCTAPolicyEnabled@MeetAndChatHelpers@@YA_NXZ
 *     ?IsDisabledForMachineConfig@details@MeetAndChatHelpers@@YA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

char __fastcall MeetAndChatHelpers::IsMaCDisabledForDevice(MeetAndChatHelpers *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  char v7; // bl
  __int64 v9; // rdx
  MeetAndChatHelpers::details *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  MeetAndChatHelpers *v13; // rcx
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveChat>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_RemoveChat>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::GetImpl'::`2'::impl,
         v4,
         v5,
         v6) )
  {
    return 1;
  }
  if ( __TSS0__6__IsMaCDisabledForDevice_MeetAndChatHelpers__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                      + (unsigned int)tls_index)
                                                                                    + 16LL) )
  {
    Init_thread_header(&__TSS0__6__IsMaCDisabledForDevice_MeetAndChatHelpers__YA_NXZ_4HA);
    if ( __TSS0__6__IsMaCDisabledForDevice_MeetAndChatHelpers__YA_NXZ_4HA == -1 )
    {
      if ( MeetAndChatHelpers::details::IsDisabledForMachineConfig(v10, v9, v11, v12)
        || (RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL), pulDeviceFamily != 3)
        || (unsigned int)MeetAndChatHelpers::GetChatIconDefaultSetting() == 3
        || MeetAndChatHelpers::IsChinaCTAPolicyEnabled(v13) )
      {
        v7 = 1;
      }
      `MeetAndChatHelpers::IsMaCDisabledForDevice'::`7'::s_disabled = v7;
      Init_thread_footer(&__TSS0__6__IsMaCDisabledForDevice_MeetAndChatHelpers__YA_NXZ_4HA);
    }
  }
  return `MeetAndChatHelpers::IsMaCDisabledForDevice'::`7'::s_disabled;
}
