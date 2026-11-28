/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x180341F2C
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180048820 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1802B2080 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1805543EC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x18004B684 (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x18004B850 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18006C71C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SHGetUserSid @ 0x18008A104 (SHGetUserSid.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2FE8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$HashNotFound@PEAGAEAPEBG@DefaultAssocTelemetry@@SAX$$QEAPEAGAEAPEBG@Z @ 0x1803385E0 (--$HashNotFound@PEAGAEAPEBG@DefaultAssocTelemetry@@SAX$$QEAPEAGAEAPEBG@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180339888 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ @ 0x18033A684 (--1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18033AE2C (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18033B958 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18033E764 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18033E8E4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     McTemplateU0zz_EtwEventWriteTransfer @ 0x180341B70 (McTemplateU0zz_EtwEventWriteTransfer.c)
 *     McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer @ 0x180341D44 (McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180656AE4 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall QueryUserAssocAndVerifyHash(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 **),
        WCHAR *a3,
        unsigned __int16 **a4)
{
  __int64 (__fastcall **v7)(_QWORD, GUID *, _QWORD **); // rax
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  unsigned __int16 *v11; // rax
  __int64 (__fastcall **v12)(_QWORD, GUID *, _QWORD **); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 **); // rbx
  int v16; // eax
  __int64 v17; // rax
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v19; // rdx
  __int64 v20; // rdx
  void *v21; // rcx
  int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // rbx
  const unsigned __int16 *v25; // rdi
  unsigned __int16 *v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // edx
  HKEY v30; // rcx
  unsigned __int16 *v31; // rax
  int v32; // edx
  unsigned __int16 *v34; // rax
  LPCWCH lpString2; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v36; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH lpString1; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v39; // [rsp+90h] [rbp-70h] BYREF
  HKEY v40; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v41[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct _SYSTEMTIME v42; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v43[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  lpString2 = a3;
  *a4 = 0LL;
  v7 = *a2;
  v36 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **), const WCHAR *, const WCHAR *, unsigned __int16 **))v7[4])(
         a2,
         L"UserChoice",
         L"ProgId",
         &v36);
  v9 = v8;
  v10 = -2147024894;
  if ( v8 == -2147024894 )
    goto LABEL_33;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x347,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v8);
    v10 = v9;
LABEL_33:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v36);
    return v10;
  }
  if ( !HasAppDefaultsCapability(1) )
  {
    v11 = v36;
    v36 = 0LL;
    *a4 = v11;
    v10 = 0;
    goto LABEL_33;
  }
  v12 = *a2;
  lpString1 = 0LL;
  if ( ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **), const WCHAR *, const WCHAR *, LPCWCH *))v12[4])(
         a2,
         L"UserChoice",
         L"Hash",
         &lpString1) == -2147024894 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0zz_EtwEventWriteTransfer(v14, v13, v36, a3);
    *(_QWORD *)v41 = v36;
    DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>(
      (__int64 *)v41,
      (__int64 *)&lpString2);
    goto LABEL_32;
  }
  v39 = 0LL;
  v15 = **a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
  v16 = v15(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v39);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v16);
LABEL_31:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
LABEL_32:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_33;
  }
  v17 = *v39;
  v40 = 0LL;
  TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, __int64, HKEY *))(v17 + 32))(
                                    v39,
                                    131097LL,
                                    &v40);
  v10 = TruncatedSystemTimeFromRegKey;
  if ( TruncatedSystemTimeFromRegKey < 0 )
  {
    v20 = 863LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_30:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v40);
    goto LABEL_31;
  }
  TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(v40, v19, &v42);
  v10 = TruncatedSystemTimeFromRegKey;
  if ( TruncatedSystemTimeFromRegKey < 0 )
  {
    v20 = 866LL;
    goto LABEL_14;
  }
  v38 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v38,
    0LL);
  v22 = SHGetUserSid(v21, &v38);
  v10 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x365,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v22);
LABEL_29:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
    goto LABEL_30;
  }
  lpString2 = 0LL;
  v23 = HashAssociation(v38, a3, v36, &v42, (unsigned __int16 **)&lpString2);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x368,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v23);
LABEL_28:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
    goto LABEL_29;
  }
  v24 = lpString2;
  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 || IsLocalSystem(v38) )
  {
    v34 = v36;
    v36 = 0LL;
    *a4 = v34;
  }
  else
  {
    v25 = lpString1;
    v26 = v36;
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v43);
    v43[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
    DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v43,
      v26,
      a3,
      v25,
      v24);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer(
        v28,
        v27,
        a3,
        v36,
        v38,
        lpString1,
        v24,
        v42.wYear,
        v42.wMonth,
        v42.wDayOfWeek,
        v42.wDay,
        v42.wHour,
        v42.wMinute);
    *(_QWORD *)v41 = 0LL;
    TryToResetToRecommendedApp(a3, v36, v38, 1, (const unsigned __int16 **)v41);
    v31 = *(unsigned __int16 **)v41;
    if ( !*(_QWORD *)v41 )
    {
      ClearUserChoice(v30, a3);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v43,
        v32);
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              904LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
              (const char *)2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v41);
      DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v43);
      goto LABEL_28;
    }
    *(_QWORD *)v41 = 0LL;
    *a4 = v31;
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v43,
      v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v41);
    DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v43);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v40);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v36);
  return 0LL;
}
