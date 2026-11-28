/*
 * XREFs of ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0
 * Callers:
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5980 (-GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5CA0 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801A6040 (-GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x1801A82C8 (-ShowPenSection@@YA_NXZ.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A87D0 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8950 (-get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A89A0 (-get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8A00 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8AA0 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8B40 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8BD0 (-get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8C00 (-get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A8C30 (-get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A8C60 (-get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A8C90 (-get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801A8CC0 (-get_IsEnabled@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801A8CF0 (-get_IsSetByGroupPolicy@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x1801A51C0 (-FindMyDeviceEnabledWrapper@@YAJPEAH0@Z.c)
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x1801A736C (-IsMsaConnected@@YAJPEAH@Z.c)
 *     LUAIsUserUACAdmin @ 0x180230FCC (LUAIsUserUACAdmin.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 GetCurrentState()
{
  unsigned int v0; // ebx
  int MyDeviceEnabledWrapper; // eax
  int v2; // eax
  HRESULT v3; // eax
  LPVOID v4; // rcx
  int v5; // eax
  LPVOID v6; // rcx
  int v7; // edi
  LPVOID v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v11; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF

  v0 = 0;
  v11 = 0;
  if ( (int)IsMsaConnected(&v11) >= 0 )
    v0 = v11 != 0;
  v11 = 0;
  if ( (int)LsaLookupUserAccountType(0LL, &v11) >= 0 )
  {
    if ( ((v11 - 2) & 0xFFFFFFFC) == 0 && v11 != 4 )
      v0 |= 2u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v11 = 0;
  if ( (int)LUAIsUserUACAdmin(&v11) >= 0 )
  {
    if ( v11 )
      v0 |= 4u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v11 = 0;
  LODWORD(ppv) = 0;
  MyDeviceEnabledWrapper = FindMyDeviceEnabledWrapper(&v11, (int *)&ppv);
  if ( MyDeviceEnabledWrapper >= 0 )
  {
    if ( v11 )
      v0 |= 0x20u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)MyDeviceEnabledWrapper);
  }
  LODWORD(ppv) = 0;
  v11 = 0;
  v2 = FindMyDeviceEnabledWrapper((int *)&ppv, &v11);
  if ( v2 >= 0 )
  {
    if ( v11 )
      v0 |= 0x10u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v2);
  }
  ppv = 0LL;
  v11 = 0;
  v3 = CoCreateInstance(
         &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
         0LL,
         4u,
         &GUID_bb31bcf1_230a_4bea_abef_26a3887f122a,
         &ppv);
  if ( v3 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v11);
    if ( v5 >= 0 )
    {
      v7 = v11;
      v8 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( v7 )
        v0 |= 8u;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)v5);
      v6 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v3);
    v4 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v0;
}
