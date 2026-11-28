/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x1800187F0
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x180018724 (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180018EA8 (-FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x18040C908 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        HSTRING *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, const PROPERTYKEY *, __int16 *); // rdi
  PCWSTR v14; // rax
  __int64 (__fastcall *v15)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR v19; // rax
  const unsigned __int16 *v20; // rbx
  Windows::Internal::UI::StartScreen *v21; // rax
  unsigned __int16 **v22; // r9
  int v23; // eax
  __int64 (__fastcall *v24)(__int64, const PROPERTYKEY *, __int16 *); // r9
  __int64 (__fastcall *v25)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR v29; // rax
  const unsigned __int16 *v30; // rbx
  Windows::Internal::UI::StartScreen *v31; // rax
  unsigned __int16 **v32; // r9
  int v33; // eax
  __int64 (__fastcall *v34)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, const PROPERTYKEY *, __int16 *); // rdi
  PCWSTR v38; // rax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR v41; // rax
  __int64 (__fastcall *v42)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR v46; // rax
  __int64 (__fastcall *v47)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *); // rbx
  int v48; // eax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, HSTRING *); // rdi
  int v51; // eax
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR v54; // rax
  __int64 v56; // rdx
  unsigned __int16 **v57; // rdx
  int CallerProcessImageNameAlloc; // eax
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rdx
  int ppv; // [rsp+28h] [rbp-39h]
  HSTRING v69; // [rsp+38h] [rbp-29h] BYREF
  LPVOID v70; // [rsp+40h] [rbp-21h] BYREF
  __int16 v71; // [rsp+48h] [rbp-19h] BYREF
  PCWSTR v72; // [rsp+50h] [rbp-11h]
  HSTRING v73; // [rsp+60h] [rbp-1h] BYREF
  HSTRING v74; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v76; // [rsp+78h] [rbp+17h] BYREF
  __int64 v77; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int16 v78[4]; // [rsp+88h] [rbp+27h] BYREF
  unsigned __int16 v79[4]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v81; // [rsp+E0h] [rbp+7Fh] BYREF

  v70 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v70);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6,
      ppv);
    goto LABEL_33;
  }
  v81 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v70)(
         v70,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v81);
  v7 = v8;
  if ( v8 < 0 )
  {
    v56 = 149LL;
    goto LABEL_38;
  }
  if ( this[9] )
  {
    v9 = v70;
    v10 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v70 + 160LL);
    StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
    v8 = v10(v9, StringRawBuffer);
    v7 = v8;
    if ( v8 < 0 )
    {
      v56 = 157LL;
    }
    else
    {
      v12 = v81;
      v13 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v81 + 48LL);
      v14 = WindowsGetStringRawBuffer(this[8], 0LL);
      v71 = 31;
      v72 = v14;
      v8 = v13(v12, &PKEY_AppUserModel_ID, &v71);
      v7 = v8;
      if ( v8 >= 0 )
        goto LABEL_6;
      v56 = 158LL;
    }
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v56,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_32;
  }
  v69 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v69,
    0LL);
  CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v69, v57);
  v7 = CallerProcessImageNameAlloc;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    v59 = 165LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v59,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc,
      ppv);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v69);
    goto LABEL_32;
  }
  CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)v70 + 160LL))(v70, v69);
  v7 = CallerProcessImageNameAlloc;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    v59 = 166LL;
    goto LABEL_43;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v69);
LABEL_6:
  string = 0LL;
  v15 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 88LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v16 = v15(a2, &string);
  v7 = v16;
  if ( v16 < 0 )
  {
    v60 = 171LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v60,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v16,
      ppv);
    goto LABEL_31;
  }
  v17 = v81;
  v18 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v81 + 48LL);
  v19 = WindowsGetStringRawBuffer(string, 0LL);
  v71 = 31;
  v72 = v19;
  v16 = v18(v17, &PKEY_AppUserModel_DestListProvidedTitle, &v71);
  v7 = v16;
  if ( v16 < 0 )
  {
    v60 = 172LL;
    goto LABEL_47;
  }
  *(_QWORD *)v79 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    v79,
    0LL);
  v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
  v21 = (Windows::Internal::UI::StartScreen *)WindowsGetStringRawBuffer(string, 0LL);
  v23 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(v21, v20, v79, v22);
  v7 = v23;
  if ( v23 < 0 )
  {
    v61 = 175LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v61,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v23,
      ppv);
    goto LABEL_30;
  }
  v24 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v81 + 48LL);
  v71 = 8;
  v72 = *(PCWSTR *)v79;
  v23 = v24(v81, &PKEY_Title, &v71);
  v7 = v23;
  if ( v23 < 0 )
  {
    v61 = 177LL;
    goto LABEL_50;
  }
  v74 = 0LL;
  v25 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
  WindowsDeleteString(0LL);
  v74 = 0LL;
  v26 = v25(a2, &v74);
  v7 = v26;
  if ( v26 < 0 )
  {
    v62 = 181LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v62,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v26,
      ppv);
    goto LABEL_29;
  }
  v27 = v81;
  v28 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v81 + 48LL);
  v29 = WindowsGetStringRawBuffer(v74, 0LL);
  v71 = 31;
  v72 = v29;
  v26 = v28(v27, &PKEY_AppUserModel_DestListProvidedDescription, &v71);
  v7 = v26;
  if ( v26 < 0 )
  {
    v62 = 182LL;
    goto LABEL_53;
  }
  *(_QWORD *)v78 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    v78,
    0LL);
  v30 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
  v31 = (Windows::Internal::UI::StartScreen *)WindowsGetStringRawBuffer(v74, 0LL);
  v33 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(v31, v30, v78, v32);
  v7 = v33;
  if ( v33 < 0 )
  {
    v63 = 185LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v63,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v33,
      ppv);
    goto LABEL_28;
  }
  v33 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v70 + 56LL))(v70, *(_QWORD *)v78);
  v7 = v33;
  if ( v33 < 0 )
  {
    v63 = 187LL;
    goto LABEL_56;
  }
  v73 = 0LL;
  v34 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  v73 = 0LL;
  v35 = v34(a2, &v73);
  v7 = v35;
  if ( v35 < 0 )
  {
    v64 = 191LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v64,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v35,
      ppv);
    goto LABEL_27;
  }
  v36 = v81;
  v37 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v81 + 48LL);
  v38 = WindowsGetStringRawBuffer(v73, 0LL);
  v71 = 31;
  v72 = v38;
  v35 = v37(v36, &PKEY_Link_Arguments, &v71);
  v7 = v35;
  if ( v35 < 0 )
  {
    v64 = 192LL;
    goto LABEL_60;
  }
  v39 = v81;
  v40 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v81 + 48LL);
  v41 = WindowsGetStringRawBuffer(v73, 0LL);
  v71 = 31;
  v72 = v41;
  v35 = v40(v39, &PKEY_AppUserModel_ActivationContext, &v71);
  v7 = v35;
  if ( v35 < 0 )
  {
    v64 = 193LL;
    goto LABEL_60;
  }
  v76 = 0LL;
  v42 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
  WindowsDeleteString(0LL);
  v76 = 0LL;
  v43 = v42(a2, &v76);
  v7 = v43;
  if ( v43 < 0 )
  {
    v65 = 197LL;
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v65,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v43,
      ppv);
    goto LABEL_26;
  }
  v44 = v81;
  v45 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v81 + 48LL);
  v46 = WindowsGetStringRawBuffer(v76, 0LL);
  v71 = 31;
  v72 = v46;
  v43 = v45(v44, &PKEY_AppUserModel_DestListProvidedGroupName, &v71);
  v7 = v43;
  if ( v43 < 0 )
  {
    v65 = 198LL;
    goto LABEL_63;
  }
  v77 = 0LL;
  v47 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v77);
  v48 = v47(a2, &v77);
  v7 = v48;
  if ( v48 < 0 )
  {
    v66 = 202LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v66,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v48,
      ppv);
    goto LABEL_25;
  }
  v49 = v77;
  if ( v77 )
  {
    v69 = 0LL;
    v50 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v77 + 128LL);
    WindowsDeleteString(0LL);
    v69 = 0LL;
    v51 = v50(v49, &v69);
    v7 = v51;
    if ( v51 < 0 )
    {
      v67 = 207LL;
    }
    else
    {
      v52 = v81;
      v53 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v81 + 48LL);
      v54 = WindowsGetStringRawBuffer(v69, 0LL);
      v71 = 31;
      v72 = v54;
      v51 = v53(v52, &PKEY_AppUserModel_DestListLogoUri, &v71);
      v7 = v51;
      if ( v51 >= 0 )
      {
        WindowsDeleteString(v69);
        goto LABEL_24;
      }
      v67 = 208LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v67,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v51,
      ppv);
    WindowsDeleteString(v69);
    goto LABEL_25;
  }
LABEL_24:
  v48 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))v70)(
          v70,
          &GUID_000214f9_0000_0000_c000_000000000046,
          a3);
  v7 = v48;
  if ( v48 < 0 )
  {
    v66 = 211LL;
    goto LABEL_69;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v77);
LABEL_26:
  WindowsDeleteString(v76);
  v76 = 0LL;
LABEL_27:
  WindowsDeleteString(v73);
  v73 = 0LL;
LABEL_28:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(v78);
LABEL_29:
  WindowsDeleteString(v74);
  v74 = 0LL;
LABEL_30:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(v79);
LABEL_31:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_32:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
  return v7;
}
