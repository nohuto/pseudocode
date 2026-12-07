/*
 * XREFs of ?GetCurrentState@@YA?AW4CurrentState@@XZ
 * Callers:
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ
 *     ?ShowPenSection@@YA_NXZ
 *     ?UserCanSeeLocation@@YA_NXZ
 * Callees:
 *     ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z
 *     ?GetLocationMasterSwitch@@YAJPEAH@Z
 *     ?IsMsaConnected@@YAJPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     LUAIsUserUACAdmin
 */

__int64 GetCurrentState()
{
  unsigned int v0; // ebx
  int MyDeviceEnabledWrapper; // eax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v5; // [rsp+40h] [rbp+20h] BYREF
  int v6; // [rsp+48h] [rbp+28h] BYREF
  int v7; // [rsp+50h] [rbp+30h] BYREF

  v0 = 0;
  v5 = 0;
  if ( (int)IsMsaConnected(&v5) >= 0 )
  {
    v0 = v5 != 0;
  }
  v5 = 0;
  if ( (int)LsaLookupUserAccountType(0LL, (__int64)&v5) >= 0 )
  {
    if ( ((v5 - 2) & 0xFFFFFFFC) == 0 && v5 != 4 )
    {
      v0 |= 2u;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      96LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v5 = 0;
  if ( (int)LUAIsUserUACAdmin(&v5) >= 0 )
  {
    if ( v5 )
    {
      v0 |= 4u;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      112LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v5 = 0;
  v6 = 0;
  MyDeviceEnabledWrapper = FindMyDeviceEnabledWrapper(&v5, &v6);
  if ( MyDeviceEnabledWrapper >= 0 )
  {
    if ( v5 )
    {
      v0 |= 0x20u;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      164LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)MyDeviceEnabledWrapper);
  }
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v2 = FindMyDeviceEnabledWrapper(&v7, &v6);
  if ( v2 >= 0 )
  {
    v5 = v6;
    if ( v6 )
    {
      v0 |= 0x10u;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      178LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( (int)GetLocationMasterSwitch(&v5) >= 0 && v5 )
  {
    v0 |= 8u;
  }
  return v0;
}
