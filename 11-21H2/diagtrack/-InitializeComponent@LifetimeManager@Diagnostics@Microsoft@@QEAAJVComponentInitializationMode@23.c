/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3CC8
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180189E68 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180189FFC (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18018A474 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180189B5C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A0114 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A34B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7284 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?SetResultFromCaughtExceptionCallback@wil@@YAXP6AJX_E@Z @ 0x1801A8560 (-SetResultFromCaughtExceptionCallback@wil@@YAXP6AJX_E@Z.c)
 *     ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z @ 0x1801A85B4 (-SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAEA8 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801DB418 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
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
  wil *v11; // rcx
  wil *v12; // rcx
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-158h]
  int v17; // [rsp+20h] [rbp-158h]
  int v18; // [rsp+20h] [rbp-158h]
  unsigned int v19; // [rsp+30h] [rbp-148h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v20; // [rsp+38h] [rbp-140h]
  __int128 v21; // [rsp+40h] [rbp-138h] BYREF
  __int128 v22; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v23[224]; // [rsp+60h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v20 = (Microsoft::Diagnostics::LifetimeManager *)a1;
  wil::SetResultLoggingCallback();
  wil::SetResultFromCaughtExceptionCallback();
  Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 144));
  if ( (unsigned __int16)a2 <= 2u )
  {
    v7 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x73,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v7,
        v18);
    v21 = *(_OWORD *)&off_18033FD60;
    *(_BYTE *)(a1 + 2143) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v21);
    Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
    if ( !a2 )
    {
      v19 = 0;
      v21 = *(_OWORD *)&off_18033FD90;
      v22 = *(_OWORD *)&off_180334648;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
        (unsigned int)v23,
        (unsigned int)&v19,
        (unsigned int)&v22,
        (unsigned int)&v21,
        0);
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v23) == 1 )
        a2 = 2;
      else
        a2 = 1;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v23,
        v8,
        v9,
        v10);
    }
  }
  *(_WORD *)(a1 + 2138) = a2;
  if ( a2 != 1 )
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(a1 + 8, 0LL);
  *(_QWORD *)&v22 = a1;
  BYTE8(v22) = 1;
  switch ( *(_WORD *)(a1 + 2138) )
  {
    case 1:
      try
      {
        Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
      }
      catch ( ... )
      {
        v15 = wil::ResultFromCaughtException(v12);
        v19 = v15;
        if ( v15 != -2147023781 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xA6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)v15,
            v16);
        Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v20);
        return v19;
      }
      break;
    case 2:
      try
      {
        Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
      }
      catch ( ... )
      {
        v14 = wil::ResultFromCaughtException(v11);
        v19 = v14;
        if ( v14 != -2147023781 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)v14,
            v17);
        Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v20);
        return v19;
      }
      break;
    case 3:
      *(_BYTE *)(a1 + 2145) = 0;
      Microsoft::Diagnostics::LifetimeManager::InitializeInProc((Microsoft::Diagnostics::LifetimeManager *)a1, a3);
      break;
    case 4:
      *(_BYTE *)(a1 + 2145) = 0;
      Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent((Microsoft::Diagnostics::LifetimeManager *)a1, a3);
      break;
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB5,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v6);
  }
  return 0LL;
}
