/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B378
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008FEB0 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800932B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18008B85C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x18008BA90 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18008BBF0 (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800963B8 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18023DE98 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18023E344 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // r12d
  int v4; // ecx
  int v5; // esi
  BOOL v6; // eax
  BOOL v7; // eax
  BOOL v8; // eax
  BOOL v9; // eax
  BOOL v10; // eax
  BOOL v11; // eax
  BOOL v12; // eax
  BOOL v13; // eax
  BOOL v14; // eax
  BOOL v15; // eax
  _DWORD *v16; // r14
  CLicensingPage *v17; // rcx
  _DWORD *v18; // rbx
  unsigned int v19; // edx
  const wchar_t *v20; // rax
  int v21; // ecx
  const wchar_t *v22; // rax
  char *v23; // rax
  DWORD v25; // [rsp+20h] [rbp-20h] BYREF
  DWORD v26; // [rsp+24h] [rbp-1Ch] BYREF
  DWORD v27; // [rsp+28h] [rbp-18h] BYREF
  DWORD v28; // [rsp+2Ch] [rbp-14h] BYREF
  DWORD v29[4]; // [rsp+30h] [rbp-10h] BYREF
  DWORD pdwValue; // [rsp+80h] [rbp+40h] BYREF
  int v31; // [rsp+88h] [rbp+48h] BYREF
  int v32; // [rsp+90h] [rbp+50h] BYREF
  DWORD v33; // [rsp+98h] [rbp+58h] BYREF

  *((_DWORD *)this + 472) = 0;
  *((_QWORD *)this + 240) = 0LL;
  *((_DWORD *)this + 486) = 0;
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_MANUFACTURER";
  *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409";
  v2 = SLGetWindowsInformationDWORD(L"Kernel-BrandingInfo", (DWORD *)this + 508);
  v3 = v2;
  if ( v2 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
LABEL_82:
    CProviderUtils::LogError(v4, 0x1C22u);
    goto LABEL_83;
  }
  v5 = 1;
  v6 = SLGetWindowsInformationDWORD(L"Security-SPP-StoreUpgradeTargetEditions", (DWORD *)this + 507) >= 0
    && *((_DWORD *)this + 507);
  *((_DWORD *)this + 487) = v6;
  v7 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue) >= 0 && pdwValue == 1;
  *((_DWORD *)this + 488) = v7;
  v8 = (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v31) >= 0 && v31;
  *((_DWORD *)this + 490) = v8;
  v9 = (int)WldpQueryWindowsLockdownRestriction((enum WLDP_WINDOWS_LOCKDOWN_RESTRICTION *)&v32) >= 0 && !v32;
  *((_DWORD *)this + 491) = v9;
  v10 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowOSReactivation", &v33) >= 0 && v33 == 1;
  *((_DWORD *)this + 489) = v10;
  v11 = SLGetWindowsInformationDWORD(L"Security-SSP-DisableProductKeyChange", &v25) >= 0 && v25 == 1;
  *((_DWORD *)this + 492) = v11;
  v12 = SLGetWindowsInformationDWORD(L"CodeIntegrity-CloudEdition-Enforce-Required", &v26) >= 0 && v26 == 1;
  *((_DWORD *)this + 493) = v12;
  v13 = SLGetWindowsInformationDWORD(L"Activation-EnabledInfoBarMessage", &v27) >= 0 && v27 == 1;
  *((_DWORD *)this + 494) = v13;
  v14 = SLGetWindowsInformationDWORD(L"Activation-EnabledActiveStateSubtitle", &v28) >= 0 && v28 == 1;
  *((_DWORD *)this + 495) = v14;
  v15 = SLGetWindowsInformationDWORD(L"WindowsStore-Enabled", v29) >= 0 && v29[0] == 1;
  v16 = (_DWORD *)((char *)this + 1992);
  *((_DWORD *)this + 496) = v15;
  if ( (int)SLIsWindowsGenuineLocal((char *)this + 1992) < 0 )
    *v16 = 1;
  if ( *v16 == 1 && (int)CProviderUtils::GetLastActivationError((int *)this + 500) < 0 )
    *((_DWORD *)this + 500) = -2147467259;
  v17 = (CLicensingPage *)*((_QWORD *)this + 26);
  if ( !v17 )
  {
    v4 = -2147467259;
    goto LABEL_82;
  }
  CLicensingPage::SetPageBasedOnLicenseState(v17);
  v18 = (_DWORD *)*((_QWORD *)this + 26);
  memcpy_0((char *)this + 216, v18 + 2, 0x648uLL);
  *((_DWORD *)this + 456) = *v18;
  if ( *v16 == 1 && *((int *)this + 500) >= 0 )
    *((_DWORD *)this + 500) = *((_DWORD *)this + 455);
  if ( *((_DWORD *)this + 500) == -2143326207 )
    CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError();
  v19 = *((_DWORD *)this + 456);
  *((_DWORD *)this + 501) = 0;
  if ( v19 != 21 )
  {
    if ( v19 == 26 )
    {
      WinSqmSetDWORD(0LL, 9402LL, 26LL);
      *((_DWORD *)this + 472) = 3;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_ADMIN_INFO";
      v20 = L"SystemSettings_Activation_TOKEN";
    }
    else
    {
      if ( v19 != 30 )
      {
        if ( v19 == 31 )
        {
          if ( *((_DWORD *)this + 54) == 18 )
            v5 = 2;
          else
            *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_IA_HELP";
          *((_DWORD *)this + 472) = v5;
        }
        else if ( *v16 == 3 )
        {
          *((_DWORD *)this + 472) = 178;
        }
        else
        {
          SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, v19);
        }
        goto LABEL_83;
      }
      WinSqmSetDWORD(0LL, 9402LL, 30LL);
      v20 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
      *((_DWORD *)this + 472) = 160;
    }
    *((_QWORD *)this + 237) = v20;
    goto LABEL_83;
  }
  switch ( *((_DWORD *)this + 56) )
  {
    case 1:
      *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v23 = (char *)this + 760;
      goto LABEL_80;
    case 3:
      *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v23 = (char *)this + 240;
LABEL_80:
      *((_QWORD *)this + 241) = v23;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
      *((_DWORD *)this + 472) = 2177;
      break;
    case 7:
      *((_DWORD *)this + 472) = 130;
      *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_VOLUME";
      *((_QWORD *)this + 241) = (char *)this + 1280;
      break;
    case 0xA:
      if ( *((_DWORD *)this + 55) == 8 )
      {
        v21 = 129;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
        *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkId=210324";
        v22 = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      }
      else
      {
        v22 = L"SystemSettings_Activation_EXPIRING_TBL";
        v21 = 136;
      }
      *((_DWORD *)this + 472) = v21;
      *((_QWORD *)this + 240) = v22;
      *((_QWORD *)this + 241) = (char *)this + 1280;
      break;
    default:
      SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
      break;
  }
LABEL_83:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
