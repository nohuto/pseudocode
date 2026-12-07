/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@3@Z
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ
 *     __security_check_cookie
 *     _tlgKeywordOn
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
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  const WCHAR *v27; // r10
  __int64 v28; // rdx
  __int64 v29; // r8
  void (*v30)(void *); // r9
  unsigned int v32; // [rsp+20h] [rbp-E0h]
  unsigned int v33; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-BCh] BYREF
  DWORD TickCount; // [rsp+48h] [rbp-B8h] BYREF
  struct ERROR_DETAILS *v36; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pdwValue; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v38; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  __int64 v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v49; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v50; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v51; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v52; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v53; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v54; // [rsp+F8h] [rbp-8h] BYREF
  const wchar_t *v55; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v56[11]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v57[528]; // [rsp+160h] [rbp+60h] BYREF

  v55 = L"Edition";
  v56[0] = &pszDefault;
  v56[1] = L"ProductKeyChannel";
  v56[2] = &pszDefault;
  v56[3] = L"NotificationId";
  v56[4] = &pszDefault;
  v56[5] = L"InstallType";
  v56[6] = &pszDefault;
  v56[7] = L"DownlevelActivation";
  v56[8] = &pszDefault;
  v56[9] = L"AllowStoreGetGenuine";
  v56[10] = &pszDefault;
  `vector constructor iterator'(
    (char *)&v49,
    8LL,
    6LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>);
  v39 = 0LL;
  v6 = 0;
  LODWORD(v38) = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v36 = 0LL;
  TickCount = GetTickCount();
  v33 = 0;
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_32:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_33;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)&v40);
  if ( !(unsigned int)BrandingLoadString((__int64)L"Basebrd", 11LL, (__int64)v57, 260LL) )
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
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              L"InstallType",
              (int *)&v34) >= 0
    && v34 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              v13,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              L"InstallType",
              &v38,
              v32);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    v6 = (unsigned int)v38;
  }
  v14 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
          v13,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
          L"DownlevelActivation",
          &v33,
          v32);
  v15 = STRAPI_Format(&v49, (size_t *)L"%s", v57);
  v8 = v15;
  if ( v15 < 0
    || LicensingStatus >= 0
    && ((v15 = STRAPI_Format(&v50, (size_t *)L"%s", v46), v8 = v15, v15 < 0)
     || (v15 = STRAPI_Format(&v51, (size_t *)L"%d", v40), v8 = v15, v15 < 0)
     || (v15 = STRAPI_Format(&v52, (size_t *)L"%d", v6), v8 = v15, v15 < 0)) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
  }
  else
  {
    if ( v14 >= 0 )
    {
      Value = STRAPI_Format(&v53, (size_t *)L"%d", v33);
      v8 = Value;
      if ( Value < 0 )
      {
        goto LABEL_6;
      }
    }
    Value = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    Value = STRAPI_Format(&v54, (size_t *)L"%d", pdwValue);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    Value = STRAPI_Format(&v39, (size_t *)L"0x%x", a1);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    v16 = 0;
    v17 = (unsigned __int16 **)v56;
    v18 = &v49;
    do
    {
      *v17 = *v18;
      ++v16;
      ++v18;
      v17 += 2;
    }
    while ( v16 < 6 );
    Value = GetErrorDetailsWithContext(
              0LL,
              (__int64)v39,
              (__int64)L"Microsoft-Windows-Activation",
              6LL,
              (__int64)&v55,
              (__int64)&v36);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    if ( !v36 || *((_DWORD *)v36 + 10) || (v20 = (unsigned __int16 *)*((_QWORD *)v36 + 1), !*v20) )
    {
      v8 = -2147467263;
      v7 = -2147467263;
      goto LABEL_32;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v20, a2, v19);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              *((unsigned __int16 **)v36 + 2),
              a3,
              v21);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
  }
LABEL_33:
  v23 = GetTickCount() - TickCount;
  if ( (unsigned int)dword_180374AA0 > 5 && tlgKeywordOn((__int64)&dword_180374AA0, 0x400000000000LL, v22, v23) )
  {
    TickCount = v26;
    v38 = v27;
    v34 = v8;
    v33 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v24,
      byte_180339791,
      v25,
      v26,
      (__int64)&v33,
      (__int64)&v34,
      &v38,
      (__int64)&TickCount);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v36 )
  {
    FreeErrorDetails(v36);
    v36 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v40);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v39);
  `vector destructor iterator'((char *)&v49, v28, v29, v30);
  return v8;
}
