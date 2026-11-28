/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14009A02C
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400A06D8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x1400057F8 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F8F4 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ @ 0x14004C108 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14009B060 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14009B61C (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 */

__int64 __fastcall CUser::FilterSecurityOptions(HKEY *a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  CloudPCHelpers *v6; // rcx
  struct _FILETIME v8; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int16 *v10; // [rsp+78h] [rbp+38h] BYREF

  v9 = 0;
  v10 = 0LL;
  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableLockWorkstation",
      0,
      (BYTE *)&v9);
    if ( v9 || (unsigned int)CUser::IsLockWorkstationDisabled((CUser *)a1) )
      v4 &= ~1u;
  }
  if ( (v4 & 8) != 0 && (unsigned int)CUser::IsTaskMgrDisabled((CUser *)a1) )
    v4 &= ~8u;
  if ( (v4 & 2) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      (const WCHAR *)L"NoLogoff",
      0,
      (BYTE *)&v9);
    if ( v9 )
      v4 &= ~2u;
  }
  if ( (v4 & 0x1F0) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      (const WCHAR *)L"NoClose",
      0,
      (BYTE *)&v9);
    if ( v9 )
      v4 &= 0xFFFFFE0F;
  }
  if ( (v4 & 4) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableChangePassword",
      0,
      (BYTE *)&v9);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisableChangePassword",
      v9,
      (BYTE *)&v9);
    if ( v9 || ((a3 - 4) & 0xFFFFFFFD) == 0 )
      v4 &= ~4u;
    if ( a3 == 5 && (unsigned int)CUser::GetPwdResetInfo((CUser *)a1, &v8, &v10) )
      v4 &= ~4u;
  }
  if ( (v4 & 0x200) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableSwitchUserOption",
      0,
      (BYTE *)&v9);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisableSwitchUserOption",
      v9,
      (BYTE *)&v9);
    if ( v9 )
      v4 &= ~0x200u;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl) )
  {
    if ( (v4 & 0x1000) != 0 )
    {
      if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v6)
        || (CUser::RegQueryDWORD(
              a1,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
              L"EnablePhysicalDeviceAccessOnCtrlAltDel",
              0,
              (BYTE *)&v9),
            !v9)
        || (CUser::RegQueryDWORD(
              a1,
              L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
              L"PhysicalDeviceAccessConfigured",
              0,
              (BYTE *)&v9),
            v9) )
      {
        v4 &= ~0x1000u;
      }
    }
  }
  if ( v10 )
    UHHeapFree((void **)&v10);
  return v4;
}
