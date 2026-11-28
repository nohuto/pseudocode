/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3B30
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017A2C8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18017A464 (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18017AE30 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180179F9C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B3B4 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B4BC (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3340 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A6BBC (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7474 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?SetResultFromCaughtExceptionCallback@wil@@YAXP6AJX_E@Z @ 0x1801A9D04 (-SetResultFromCaughtExceptionCallback@wil@@YAXP6AJX_E@Z.c)
 *     ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z @ 0x1801A9D58 (-SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801CFFF4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E6430 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801E6980 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(
        __int64 a1,
        __int16 a2,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a3)
{
  const char *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  const char *v11; // r9
  wil *v12; // rcx
  wil *v13; // rcx
  __int64 result; // rax
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-158h]
  int v18; // [rsp+20h] [rbp-158h]
  int v19; // [rsp+20h] [rbp-158h]
  unsigned int v20; // [rsp+30h] [rbp-148h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v21; // [rsp+38h] [rbp-140h]
  __int128 v22; // [rsp+40h] [rbp-138h] BYREF
  __int128 v23; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v24[224]; // [rsp+60h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  try
  {
    v21 = (Microsoft::Diagnostics::LifetimeManager *)a1;
    wil::SetResultLoggingCallback();
    wil::SetResultFromCaughtExceptionCallback();
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 144));
    if ( (unsigned __int16)a2 <= 2u )
    {
      v7 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB9,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v7,
          v19);
      v22 = *(_OWORD *)&off_18037D940;
      *(_BYTE *)(a1 + 2271) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v22);
      Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
      Microsoft::Diagnostics::LifetimeManager::CaptureRegionPolicies((Microsoft::Diagnostics::LifetimeManager *)a1);
      if ( !a2 )
      {
        v20 = 0;
        v22 = *(_OWORD *)&off_18037D970;
        v23 = *(_OWORD *)&off_1803737C8;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v24,
          (unsigned int)&v20,
          (unsigned int)&v23,
          (unsigned int)&v22,
          0);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24) == 1 )
          a2 = 2;
        else
          a2 = 1;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
          v8,
          v9,
          v10);
      }
    }
    *(_WORD *)(a1 + 2266) = a2;
    if ( a2 != 1 )
      Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(a1 + 8, 0LL);
    *(_QWORD *)&v23 = a1;
    BYTE8(v23) = 1;
    switch ( *(_WORD *)(a1 + 2266) )
    {
      case 1:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v16 = wil::ResultFromCaughtException(v13);
          v20 = v16;
          if ( v16 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              239LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v16,
              v17);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v21);
          return v20;
        }
        break;
      case 2:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v15 = wil::ResultFromCaughtException(v12);
          v20 = v15;
          if ( v15 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              227LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v15,
              v18);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v21);
          return v20;
        }
        break;
      case 3:
        *(_BYTE *)(a1 + 2273) = 0;
        Microsoft::Diagnostics::LifetimeManager::InitializeInProc((Microsoft::Diagnostics::LifetimeManager *)a1, a3);
        break;
      case 4:
        *(_BYTE *)(a1 + 2273) = 0;
        Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
          (Microsoft::Diagnostics::LifetimeManager *)a1,
          a3);
        break;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xFE,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          v6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v11);
  }
  return result;
}
