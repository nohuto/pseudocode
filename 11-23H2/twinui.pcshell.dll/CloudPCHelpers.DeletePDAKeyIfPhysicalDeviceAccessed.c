/*
 * XREFs of ?DeletePDAKeyIfPhysicalDeviceAccessed@CloudPCHelpers@@YAXXZ
 * Callers:
 *     ?unsubscribe_from_services@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsPhysicalDeviceAccessed@CloudPCHelpers@@YA_NXZ
 *     ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ
 */

void __fastcall CloudPCHelpers::DeletePDAKeyIfPhysicalDeviceAccessed(
        CloudPCHelpers *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  CloudPCHelpers *v4; // rcx
  CloudPCHelpers *v5; // rcx
  unsigned __int32 v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CloudPCHelpers::IsBootToCloudModeRegistryCheck(this, a2, a3, a4)
    && CloudPCHelpers::IsPhysicalDeviceAccessPolicyEnabled(v4)
    && CloudPCHelpers::IsPhysicalDeviceAccessed(v5) )
  {
    v6 = RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess", 0, 0);
    if ( v6 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        171LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)v6);
    }
  }
}
