/*
 * XREFs of ?UpdateTriggerStateIfNeeded@Internal@TargetedContent@Services@Windows@@YAJPEAUHSTRING__@@AEAVsrwlock@wil@@V?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@W4TargetedContentTriggerState@2345@1@Z@std@@@Z
 * Callers:
 *     _lambda_4f27881777b3828299edd9a0e9cb6746_::operator()
 * Callees:
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?EnumerateAllTriggersInContainer@Internal@TargetedContent@Services@Windows@@YA_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@V?$function@$$A6A_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@AEAVPropertySetHelper@Triggers@CreativeFramework@@@Z@6@@Z
 *     ?GetTriggerRegistrationSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Services::TargetedContent::Internal::UpdateTriggerStateIfNeeded(
        HSTRING a1,
        __int64 a2,
        __int64 a3)
{
  char *v4; // rax
  __int64 *TriggerRegistrationSettingsContainer; // rax
  __int64 v6; // rdx
  const char *v7; // r9
  __int64 v9; // rdx
  PCWSTR StringRawBuffer; // [rsp+20h] [rbp-78h] BYREF
  __int128 v11; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+38h] [rbp-60h]
  _BYTE *v13; // [rsp+40h] [rbp-58h]
  _BYTE v14[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v15[24]; // [rsp+60h] [rbp-38h] BYREF
  char *v16; // [rsp+78h] [rbp-20h]
  __int64 v17; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17 = a3;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v13 = v15;
  *(_QWORD *)&v11 = &StringRawBuffer;
  *((_QWORD *)&v11 + 1) = &stru_1801963C0;
  v12 = a3;
  v16 = 0LL;
  try
  {
    v4 = (char *)operator new(0x28uLL);
    if ( !v4 )
    {
      std::_Xbad_alloc();
    }
    *(_QWORD *)v4 = off_1800E94F0;
    *(_OWORD *)(v4 + 8) = v11;
    *((_QWORD *)v4 + 3) = v12;
    v16 = v4;
    TriggerRegistrationSettingsContainer = (__int64 *)Windows::Services::TargetedContent::Internal::GetTriggerRegistrationSettingsContainer((__int64)v14);
    Windows::Services::TargetedContent::Internal::EnumerateAllTriggersInContainer(
      TriggerRegistrationSettingsContainer,
      (__int64)v15);
  }
  catch ( ... )
  {
    LODWORD(StringRawBuffer) = wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x255,
                                 (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\trigge"
                                          "rmanagersettings.cpp",
                                 v7);
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      v17,
      v9);
    return (unsigned int)StringRawBuffer;
  }
  std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
    a3,
    v6);
  return 0LL;
}
