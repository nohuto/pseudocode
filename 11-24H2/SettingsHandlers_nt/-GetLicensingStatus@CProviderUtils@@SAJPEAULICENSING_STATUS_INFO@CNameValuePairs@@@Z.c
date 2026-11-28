/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18028A730
 * Callers:
 *     ?GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800ECCA0 (-GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F0F94 (-ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800F6508 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800F6610 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180289FF0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x18005588C (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800E888C (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800E90F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800EA798 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x18028A464 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18028A500 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x18028E7CC (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18028F554 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int LicensingStatusInfo; // eax
  __int64 v6; // [rsp+20h] [rbp-E0h] BYREF
  void *Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h]
  __int64 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  __int64 v16; // [rsp+80h] [rbp-80h]
  _BYTE v17[176]; // [rsp+90h] [rbp-70h] BYREF
  UINT pcbValue; // [rsp+158h] [rbp+58h] BYREF
  SLDATATYPE peDataType; // [rsp+160h] [rbp+60h] BYREF
  PBYTE ppbValue; // [rsp+168h] [rbp+68h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  pcbValue = 0;
  peDataType = SL_DATA_NONE;
  ppbValue = 0LL;
  Src = 0LL;
  v6 = 0LL;
  memset_0(v17, 0, 0x88uLL);
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) < 0 )
  {
    v2 = -2147467259;
    v3 = -2147467259;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    goto LABEL_9;
  }
  LicensingStatusInfo = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create((unsigned __int16 *)ppbValue);
  v2 = LicensingStatusInfo;
  if ( LicensingStatusInfo < 0 )
  {
LABEL_5:
    v3 = LicensingStatusInfo;
    goto LABEL_3;
  }
  v2 = 0;
  v6 = 0LL;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  CNameValuePairs::ParsePolicy((CNameValuePairs *)v17, 0LL);
  LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                          (CNameValuePairs *)v17,
                          (struct CNameValuePairs::LICENSING_STATUS_INFO *)v8);
  if ( LicensingStatusInfo < 0 )
  {
    v2 = LicensingStatusInfo;
    goto LABEL_5;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a1, (__int64)v8);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  CNameValuePairs::~CNameValuePairs((CNameValuePairs *)v17);
  SH<unsigned short *,SH_SSTRING>::Reset(&v6);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&Src);
  if ( ppbValue )
  {
    LocalFree(ppbValue);
    ppbValue = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v8);
  return v2;
}
