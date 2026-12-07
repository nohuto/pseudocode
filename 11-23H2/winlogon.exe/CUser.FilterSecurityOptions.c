/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     UHHeapFree
 */

__int64 __fastcall CUser::FilterSecurityOptions(HKEY *a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rdx
  CloudPCHelpers *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  struct _FILETIME v11; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int16 *v13; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0;
  v13 = 0LL;
  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableLockWorkstation",
      0,
      (BYTE *)&v12);
    if ( v12 || (unsigned int)CUser::IsLockWorkstationDisabled(a1) )
    {
      v4 &= ~1u;
    }
  }
  if ( (v4 & 8) != 0 && (unsigned int)CUser::IsTaskMgrDisabled(a1) )
  {
    v4 &= ~8u;
  }
  if ( (v4 & 2) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"NoLogoff",
      0,
      (BYTE *)&v12);
    if ( v12 )
    {
      v4 &= ~2u;
    }
  }
  if ( (v4 & 0x1F0) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"NoClose",
      0,
      (BYTE *)&v12);
    if ( v12 )
    {
      v4 &= 0xFFFFFE0F;
    }
  }
  if ( (v4 & 4) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableChangePassword",
      0,
      (BYTE *)&v12);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisableChangePassword",
      v12,
      (BYTE *)&v12);
    if ( v12 || ((a3 - 4) & 0xFFFFFFFD) == 0 )
    {
      v4 &= ~4u;
    }
    if ( a3 == 5 && (unsigned int)CUser::GetPwdResetInfo((CUser *)a1, &v11, &v13) )
    {
      v4 &= ~4u;
    }
  }
  if ( (v4 & 0x200) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableSwitchUserOption",
      0,
      (BYTE *)&v12);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisableSwitchUserOption",
      v12,
      (BYTE *)&v12);
    if ( v12 )
    {
      v4 &= ~0x200u;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl) )
  {
    if ( (v4 & 0x1000) != 0 )
    {
      if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7, v6, v8, v9)
        || (CUser::RegQueryDWORD(
              a1,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
              L"EnablePhysicalDeviceAccessOnCtrlAltDel",
              0,
              (BYTE *)&v12),
            !v12)
        || (CUser::RegQueryDWORD(
              a1,
              L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
              L"PhysicalDeviceAccessConfigured",
              0,
              (BYTE *)&v12),
            v12) )
      {
        v4 &= ~0x1000u;
      }
    }
  }
  if ( v13 )
  {
    UHHeapFree((void **)&v13);
  }
  return v4;
}
