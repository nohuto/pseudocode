/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1802EEE70
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180011F00 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18026EA50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1804CE90C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     TryToResetToRecommendedApp @ 0x180013C60 (TryToResetToRecommendedApp.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x180013D48 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     SHGetUserSid @ 0x180073B98 (SHGetUserSid.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802E7258 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802E7C94 (--1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802E8428 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1802E9344 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x1802EC0F4 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EC268 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer @ 0x1802EEC94 (McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805A945C (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall QueryUserAssocAndVerifyHash(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 **),
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 (__fastcall **v7)(_QWORD, GUID *, _QWORD **); // rax
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  __int64 (__fastcall **v11)(_QWORD, GUID *, _QWORD **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 **); // rbx
  int v14; // eax
  __int64 v15; // rax
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdx
  void *v19; // rcx
  int v20; // eax
  int v21; // eax
  const unsigned __int16 *v22; // rbx
  const unsigned __int16 *v23; // rdi
  unsigned __int16 *v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // edx
  HKEY v28; // rcx
  unsigned __int16 *v29; // rax
  int v30; // edx
  unsigned __int16 *v31; // rax
  unsigned __int16 *v33; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v34; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v35[2]; // [rsp+80h] [rbp-80h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v37; // [rsp+90h] [rbp-70h] BYREF
  LPCWCH lpString2; // [rsp+98h] [rbp-68h] BYREF
  HKEY v39; // [rsp+A0h] [rbp-60h] BYREF
  struct _SYSTEMTIME v40; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v41[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  *a4 = 0LL;
  v7 = *a2;
  v33 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **), const WCHAR *, const WCHAR *, unsigned __int16 **))v7[4])(
         a2,
         L"UserChoice",
         L"ProgId",
         &v33);
  v9 = v8;
  v10 = -2147024894;
  if ( v8 != -2147024894 )
  {
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v8);
      v10 = v9;
      goto LABEL_31;
    }
    v11 = *a2;
    lpString1 = 0LL;
    v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **), const WCHAR *, const WCHAR *, LPCWCH *))v11[4])(
            a2,
            L"UserChoice",
            L"Hash",
            &lpString1);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x339,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v12);
LABEL_30:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
      goto LABEL_31;
    }
    v37 = 0LL;
    v13 = **a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
    v14 = v13(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v37);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v14);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
      goto LABEL_30;
    }
    v15 = *v37;
    v39 = 0LL;
    TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, __int64, HKEY *))(v15 + 32))(
                                      v37,
                                      131097LL,
                                      &v39);
    v10 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v18 = 831LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_28:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v39);
      goto LABEL_29;
    }
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(v39, v17, &v40);
    v10 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v18 = 834LL;
      goto LABEL_12;
    }
    v34 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v34,
      0LL);
    v20 = SHGetUserSid(v19, &v34);
    v10 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x345,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v20);
LABEL_27:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v34);
      goto LABEL_28;
    }
    lpString2 = 0LL;
    v21 = HashAssociation(v34, a3, v33, &v40, (unsigned __int16 **)&lpString2);
    v10 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x348,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v21);
LABEL_26:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
      goto LABEL_27;
    }
    v22 = lpString2;
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 || IsLocalSystem(v34) )
    {
      v31 = v33;
      v33 = 0LL;
      *a4 = v31;
    }
    else
    {
      v23 = lpString1;
      v24 = v33;
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v41);
      v41[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
      DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
        (DefaultAssocTelemetry::UserAssocVerifyHash *)v41,
        v24,
        a3,
        v23,
        v22);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
        McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer(
          v26,
          v25,
          a3,
          v33,
          v34,
          lpString1,
          v22,
          v40.wYear,
          v40.wMonth,
          v40.wDayOfWeek,
          v40.wDay,
          v40.wHour,
          v40.wMinute);
      *(_QWORD *)v35 = 0LL;
      TryToResetToRecommendedApp(a3, v33, v34, 1, (const unsigned __int16 **)v35);
      v29 = *(unsigned __int16 **)v35;
      if ( !*(_QWORD *)v35 )
      {
        ClearUserChoice(v28, a3);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v41,
          v30);
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                872LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                (const char *)2);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v35);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v41);
        goto LABEL_26;
      }
      *(_QWORD *)v35 = 0LL;
      *a4 = v29;
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v41,
        v27);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v35);
      DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v41);
    }
    v10 = 0;
    goto LABEL_26;
  }
LABEL_31:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
  return v10;
}
