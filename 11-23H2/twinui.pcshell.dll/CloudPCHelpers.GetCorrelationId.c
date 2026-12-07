/*
 * XREFs of ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 * Callers:
 *     ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LaunchBootToCloudAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?OnProcessDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUIInspectable@Foundation@56@AEBI@Z
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     ?PerformLocalAction@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBW4RemoteDesktopLocalAction@3456@@Z
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     _lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAA_NXZ
 *     wcscmp_0
 */

void __fastcall CloudPCHelpers::GetCorrelationId(_WORD *pvData, wchar_t *String1, const unsigned __int16 *a3)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // rbx
  WCHAR *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // r14
  DWORD v12; // eax
  const WCHAR *v13; // rdx
  DWORD pcbData; // [rsp+60h] [rbp+20h] BYREF

  if ( pvData )
  {
    pcbData = 0;
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( String1[v4] );
    v6 = v4 + 52;
    v7 = (WCHAR *)operator new[](saturated_mul(v6, 2uLL));
    _o_wcscpy_s((__int64)v7, 52LL, (__int64)L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
    _o_wcscat_s((__int64)v7, v6, (__int64)String1);
    if ( !wcscmp_0(String1, L"SystemId_boot") )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
             v8,
             v9,
             v10) )
      {
        RegGetValueW(HKEY_CURRENT_USER, v7, L"CorrelationId", 2u, 0LL, 0LL, &pcbData);
        if ( pcbData - 1 <= 0x102 )
        {
          RegGetValueW(HKEY_CURRENT_USER, v7, L"CorrelationId", 2u, 0LL, pvData, &pcbData);
LABEL_17:
          operator delete[](v7);
          return;
        }
      }
      v11 = -2147483646LL;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
        L"CorrelationId",
        1u,
        0LL,
        0LL,
        &pcbData);
      v12 = pcbData;
      if ( !pcbData )
      {
LABEL_16:
        *pvData = 0;
        goto LABEL_17;
      }
      if ( pcbData >= 0x104 )
      {
LABEL_15:
        if ( v12 - 1 <= 0x102 )
        {
          goto LABEL_17;
        }
        goto LABEL_16;
      }
      v13 = L"Software\\Microsoft\\Windows\\RemoteSystemIntegration";
    }
    else
    {
      v11 = -2147483647LL;
      RegGetValueW(HKEY_CURRENT_USER, v7, L"CorrelationId", 1u, 0LL, 0LL, &pcbData);
      v12 = pcbData;
      if ( !pcbData )
      {
        goto LABEL_16;
      }
      if ( pcbData >= 0x104 )
      {
        goto LABEL_15;
      }
      v13 = v7;
    }
    RegGetValueW((HKEY)v11, v13, L"CorrelationId", 1u, 0LL, pvData, &pcbData);
    v12 = pcbData;
    goto LABEL_15;
  }
}
