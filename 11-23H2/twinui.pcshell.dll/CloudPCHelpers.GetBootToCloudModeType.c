/*
 * XREFs of ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 * Callers:
 *     ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?OnProcessDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUIInspectable@Foundation@56@AEBI@Z
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     _lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()
 * Callees:
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 */

__int64 __fastcall CloudPCHelpers::GetBootToCloudModeType(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  int SharedModeType; // eax
  unsigned int v6; // ecx
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned int)CloudPCHelpers::GetCloudPCMode(a1, a2, a3, a4) != 1 )
  {
    return 0LL;
  }
  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
         L"BootToCloudPCEnhanced",
         0x10u,
         0LL,
         &pvData,
         &pcbData)
    || (result = pvData, pvData - 1 > 1) )
  {
    SharedModeType = GetSharedModeType();
    v6 = 100;
    if ( SharedModeType == 1 )
    {
      return 1;
    }
    return v6;
  }
  return result;
}
