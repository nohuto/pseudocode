/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18023DF24
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800969D0 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180096AD8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18023D7F0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008B13C (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800967C4 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x18023DC60 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18023DCFC (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802419E0 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180242748 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  int v2; // r8d
  int v3; // ebx
  int v4; // ecx
  int LicensingStatusInfo; // eax
  void *v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  void *Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  _BYTE v21[176]; // [rsp+90h] [rbp-70h] BYREF
  UINT pcbValue; // [rsp+158h] [rbp+58h] BYREF
  SLDATATYPE peDataType; // [rsp+160h] [rbp+60h] BYREF
  PBYTE ppbValue; // [rsp+168h] [rbp+68h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  ppbValue = 0LL;
  Src = 0LL;
  v10 = 0LL;
  memset_0(v21, 0, 0x88uLL);
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) < 0 )
  {
    v3 = -2147467259;
LABEL_3:
    v4 = v3;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_15;
  }
  LicensingStatusInfo = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                          (unsigned __int16 *)ppbValue,
                          (__int64)&Src,
                          v2);
  v3 = LicensingStatusInfo;
  if ( LicensingStatusInfo < 0 )
  {
LABEL_6:
    v4 = LicensingStatusInfo;
    goto LABEL_4;
  }
  v6 = Src;
  v3 = 0;
  if ( Src )
  {
    v7 = *((_DWORD *)Src - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v6, v7, &v10);
    v3 = v8;
    if ( v8 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  else
  {
    v10 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( v3 < 0 )
    goto LABEL_3;
  CNameValuePairs::ParsePolicy((CNameValuePairs *)v21, (const unsigned __int16 *)v6);
  LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                          (CNameValuePairs *)v21,
                          (struct CNameValuePairs::LICENSING_STATUS_INFO *)v12);
  if ( LicensingStatusInfo < 0 )
  {
    v3 = LicensingStatusInfo;
    goto LABEL_6;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a1, (__int64)v12);
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::~CNameValuePairs((CNameValuePairs *)v21);
  SH<unsigned short *,SH_SSTRING>::Reset(&v10);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&Src);
  if ( ppbValue )
  {
    LocalFree(ppbValue);
    ppbValue = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v12);
  return (unsigned int)v3;
}
