/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18020F8B0
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008A040 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??0?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE0 (--0-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ??1SH_SSTRING@@QEAA@XZ @ 0x180086990 (--1SH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18008B6E4 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008EFE8 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18008F42C (-ValueExists@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180095790 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210350 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // r14d
  unsigned __int16 **v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rdi
  unsigned __int16 *v9; // r15
  unsigned int v10; // ebx
  signed int v11; // edi
  int LicensingStatus; // r14d
  __int64 v13; // rcx
  signed int LastError; // eax
  int v15; // ecx
  __int64 v16; // rcx
  int Value; // eax
  int v18; // esi
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  unsigned __int16 **v22; // rdx
  unsigned __int16 **v23; // r8
  int ErrorDetailsWithContext; // eax
  int v25; // ecx
  _WORD *v26; // rbx
  int StringCch; // eax
  unsigned int v28; // edx
  void *v29; // rbx
  int Internal; // eax
  unsigned int v31; // edx
  DWORD v32; // r8d
  const wchar_t *v33; // rdx
  __int64 v34; // rax
  int v35; // ecx
  HANDLE ProcessHeap; // rax
  SH_SSTRING *v37; // rbx
  unsigned int v40; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v41; // [rsp+38h] [rbp-C8h] BYREF
  DWORD TickCount; // [rsp+3Ch] [rbp-C4h] BYREF
  struct ERROR_DETAILS *v43; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwValue; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 *v46; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v47; // [rsp+58h] [rbp-A8h]
  unsigned int v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h]
  __int64 v50; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v57; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v58; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v59; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v60; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v61; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v62; // [rsp+E8h] [rbp-18h] BYREF
  const wchar_t *v63; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v64[11]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v65[32]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  int *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]
  const wchar_t *v70; // [rsp+190h] [rbp+90h]
  int v71; // [rsp+198h] [rbp+98h]
  int v72; // [rsp+19Ch] [rbp+9Ch]
  DWORD *p_TickCount; // [rsp+1A0h] [rbp+A0h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  _BYTE v75[528]; // [rsp+1B0h] [rbp+B0h] BYREF

  v47 = a3;
  v5 = a1;
  v63 = L"Edition";
  v64[0] = &pszDefault;
  v64[1] = L"ProductKeyChannel";
  v64[2] = &pszDefault;
  v64[3] = L"NotificationId";
  v64[4] = &pszDefault;
  v64[5] = L"InstallType";
  v64[6] = &pszDefault;
  v64[7] = L"DownlevelActivation";
  v64[8] = &pszDefault;
  v64[9] = L"AllowStoreGetGenuine";
  v64[10] = &pszDefault;
  v6 = &v57;
  v7 = 6LL;
  v8 = 6LL;
  do
  {
    Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>(v6++);
    --v8;
  }
  while ( v8 );
  v9 = 0LL;
  v46 = 0LL;
  v10 = 0;
  v44 = 0;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v43 = 0LL;
  TickCount = GetTickCount();
  v41 = 0;
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v11 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
    goto LABEL_55;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)&v48);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v75, 260LL) )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v11 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v11 = -2147467259;
    }
    v15 = v11;
    goto LABEL_12;
  }
  if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
              v13,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              (const WCHAR *)L"InstallType",
              (int *)&v40) >= 0
    && v40 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              v16,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              (const WCHAR *)L"InstallType",
              &v44);
    v11 = Value;
    if ( Value < 0 )
    {
LABEL_16:
      v15 = Value;
LABEL_12:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
      v5 = a1;
      goto LABEL_55;
    }
    v10 = v44;
  }
  v18 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
          v16,
          (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
          (const WCHAR *)L"DownlevelActivation",
          &v41);
  v19 = STRAPI_Format(&v57, L"%s", v75);
  v11 = v19;
  if ( v19 < 0
    || LicensingStatus >= 0
    && ((v19 = STRAPI_Format(&v58, L"%s", v54), v11 = v19, v19 < 0)
     || (v19 = STRAPI_Format(&v59, L"%d", v48), v11 = v19, v19 < 0)
     || (v19 = STRAPI_Format(&v60, L"%d", v10), v11 = v19, v19 < 0)) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v19);
    v5 = a1;
    goto LABEL_55;
  }
  if ( v18 >= 0 )
  {
    Value = STRAPI_Format(&v61, L"%d", v41);
    v11 = Value;
    if ( Value < 0 )
      goto LABEL_16;
  }
  Value = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
  v11 = Value;
  if ( Value < 0 )
    goto LABEL_16;
  Value = STRAPI_Format(&v62, L"%d", pdwValue);
  v11 = Value;
  if ( Value < 0 )
    goto LABEL_16;
  v5 = a1;
  v20 = STRAPI_Format(&v46, L"0x%x", a1);
  v11 = v20;
  if ( v20 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v20);
    v9 = v46;
    goto LABEL_55;
  }
  v21 = 0;
  v22 = (unsigned __int16 **)v64;
  v23 = &v57;
  do
  {
    *v22 = *v23;
    ++v21;
    ++v23;
    v22 += 2;
  }
  while ( v21 < 6 );
  v9 = v46;
  ErrorDetailsWithContext = GetErrorDetailsWithContext(0LL, v46, L"Microsoft-Windows-Activation", 6LL, &v63, &v43);
  v11 = ErrorDetailsWithContext;
  if ( ErrorDetailsWithContext >= 0 )
  {
    if ( !v43 || *((_DWORD *)v43 + 10) || (v26 = (_WORD *)*((_QWORD *)v43 + 1), !*v26) )
    {
      v11 = -2147467263;
      goto LABEL_53;
    }
    if ( v26 )
    {
      StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*((_WORD **)v43 + 1), &v40);
      v11 = StringCch;
      if ( StringCch < 0 )
      {
LABEL_42:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
LABEL_43:
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
        if ( v11 >= 0 )
        {
          v29 = (void *)*((_QWORD *)v43 + 2);
          if ( v29 )
          {
            Internal = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*((_WORD **)v43 + 2), &v40);
            v11 = Internal;
            if ( Internal < 0 )
            {
LABEL_49:
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
LABEL_50:
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
              if ( v11 >= 0 )
                goto LABEL_55;
              goto LABEL_53;
            }
            v31 = v40;
          }
          else
          {
            v31 = 0;
          }
          Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v29, v31, v47);
          v11 = Internal;
          if ( Internal >= 0 )
            goto LABEL_50;
          goto LABEL_49;
        }
LABEL_53:
        v25 = v11;
        goto LABEL_54;
      }
      v28 = v40;
    }
    else
    {
      v28 = 0;
    }
    StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v26, v28, a2);
    v11 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_43;
    goto LABEL_42;
  }
  v25 = ErrorDetailsWithContext;
LABEL_54:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v25);
LABEL_55:
  v32 = GetTickCount() - TickCount;
  v33 = L"Unknown";
  if ( v43 )
    v33 = *(const wchar_t **)v43;
  if ( (unsigned int)dword_18032BAE0 > 5
    && (qword_18032BAF0 & 0x400000000000LL) != 0
    && (qword_18032BAF8 & 0x400000000000LL) == qword_18032BAF8 )
  {
    TickCount = v32;
    v40 = v11;
    v41 = v5;
    p_TickCount = &TickCount;
    v74 = 4LL;
    if ( v33 )
    {
      v34 = -1LL;
      do
        ++v34;
      while ( v33[v34] );
      v35 = 2 * v34 + 2;
    }
    else
    {
      v33 = (const wchar_t *)&pszDefault;
      v35 = 2;
    }
    v70 = v33;
    v71 = v35;
    v72 = 0;
    v68 = (int *)&v40;
    v69 = 4LL;
    v66 = &v41;
    v67 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_18032BAE0,
      (unsigned __int8 *)dword_1802F3455,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v65);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  if ( v43 )
  {
    FreeErrorDetails(v43);
    v43 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v48);
  if ( v9 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  v37 = (SH_SSTRING *)&v63;
  do
  {
    v37 = (SH_SSTRING *)((char *)v37 - 8);
    SH_SSTRING::~SH_SSTRING(v37);
    --v7;
  }
  while ( v7 );
  return (unsigned int)v11;
}
