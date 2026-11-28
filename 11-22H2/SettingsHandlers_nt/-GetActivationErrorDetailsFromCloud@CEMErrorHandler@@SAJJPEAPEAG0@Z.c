/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18023D7F0
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008C370 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@3@Z @ 0x180003C08 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180023244 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800232A4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18008989C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18008D55C (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18008E118 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800907B4 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800967C4 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18023DF24 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned int v6; // edi
  int v7; // ecx
  unsigned int v8; // ebx
  int LicensingStatus; // r14d
  __int64 v10; // rcx
  DWORD LastError; // eax
  int Value; // eax
  __int64 v13; // rcx
  int v14; // esi
  int v15; // eax
  unsigned int v16; // ecx
  unsigned __int16 **v17; // rdx
  unsigned __int16 **v18; // r8
  int v19; // r8d
  unsigned __int16 *v20; // rcx
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const WCHAR *v25; // r10
  __int64 v26; // rdx
  __int64 v27; // r8
  void (*v28)(void *); // r9
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-BCh] BYREF
  DWORD TickCount; // [rsp+48h] [rbp-B8h] BYREF
  struct ERROR_DETAILS *v34; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pdwValue; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v36; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v37; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  __int64 v46; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v47; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v48; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v49; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v50; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v51; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v52; // [rsp+F8h] [rbp-8h] BYREF
  const wchar_t *v53; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v54[11]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v55[528]; // [rsp+160h] [rbp+60h] BYREF

  v53 = L"Edition";
  v54[0] = &pszDefault;
  v54[1] = L"ProductKeyChannel";
  v54[2] = &pszDefault;
  v54[3] = L"NotificationId";
  v54[4] = &pszDefault;
  v54[5] = L"InstallType";
  v54[6] = &pszDefault;
  v54[7] = L"DownlevelActivation";
  v54[8] = &pszDefault;
  v54[9] = L"AllowStoreGetGenuine";
  v54[10] = &pszDefault;
  `vector constructor iterator'(
    (char *)&v47,
    8LL,
    6LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>);
  v37 = 0LL;
  v6 = 0;
  LODWORD(v36) = 0;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v34 = 0LL;
  TickCount = GetTickCount();
  v31 = 0;
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_32:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_33;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)&v38);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v55, 260LL) )
  {
    LastError = GetLastError();
    Value = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v8 = Value;
LABEL_6:
    v7 = Value;
    goto LABEL_32;
  }
  if ( (int)CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
              v10,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              (const WCHAR *)L"InstallType",
              (int *)&v32) >= 0
    && v32 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              v13,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              (const WCHAR *)L"InstallType",
              &v36,
              v30);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    v6 = (unsigned int)v36;
  }
  v14 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
          v13,
          (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
          (const WCHAR *)L"DownlevelActivation",
          &v31,
          v30);
  v15 = STRAPI_Format(&v47, (size_t *)L"%s", v55);
  v8 = v15;
  if ( v15 < 0
    || LicensingStatus >= 0
    && ((v15 = STRAPI_Format(&v48, (size_t *)L"%s", v44), v8 = v15, v15 < 0)
     || (v15 = STRAPI_Format(&v49, (size_t *)L"%d", v38), v8 = v15, v15 < 0)
     || (v15 = STRAPI_Format(&v50, (size_t *)L"%d", v6), v8 = v15, v15 < 0)) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
  }
  else
  {
    if ( v14 >= 0 )
    {
      Value = STRAPI_Format(&v51, (size_t *)L"%d", v31);
      v8 = Value;
      if ( Value < 0 )
        goto LABEL_6;
    }
    Value = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = STRAPI_Format(&v52, (size_t *)L"%d", pdwValue);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = STRAPI_Format(&v37, (size_t *)L"0x%x", a1);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    v16 = 0;
    v17 = (unsigned __int16 **)v54;
    v18 = &v47;
    do
    {
      *v17 = *v18;
      ++v16;
      ++v18;
      v17 += 2;
    }
    while ( v16 < 6 );
    Value = GetErrorDetailsWithContext(0LL, v37, L"Microsoft-Windows-Activation", 6LL, &v53, &v34);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    if ( !v34 || *((_DWORD *)v34 + 10) || (v20 = (unsigned __int16 *)*((_QWORD *)v34 + 1), !*v20) )
    {
      v8 = -2147467263;
      v7 = -2147467263;
      goto LABEL_32;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v20, (__int64)a2, v19);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              *((unsigned __int16 **)v34 + 2),
              (__int64)a3,
              v21);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
  }
LABEL_33:
  GetTickCount();
  if ( (unsigned int)dword_180374AA0 > 5 && tlgKeywordOn((__int64)&dword_180374AA0, 0x400000000000LL) )
  {
    TickCount = v24;
    v36 = v25;
    v32 = v8;
    v31 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v22,
      byte_180339791,
      v23,
      v24,
      (__int64)&v31,
      (__int64)&v32,
      &v36,
      (__int64)&TickCount);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v34 )
  {
    FreeErrorDetails(v34);
    v34 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v38);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v37);
  `vector destructor iterator'((char *)&v47, v26, v27, v28);
  return v8;
}
