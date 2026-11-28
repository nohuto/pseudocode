/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180005BF0
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x180005B24 (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1800062B8 (-FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098BA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x18040F3E8 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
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
  unsigned __int16 **v9; // rdx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 *v13; // rbx
  __int64 (__fastcall *v14)(__int64 *, const PROPERTYKEY *, __int16 *); // rdi
  PCWSTR v15; // rax
  __int64 (__fastcall *v16)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v17; // eax
  __int64 *v18; // rbx
  __int64 (__fastcall *v19)(__int64 *, __int128 *, __int16 *); // rdi
  PCWSTR v20; // rax
  const unsigned __int16 *v21; // rbx
  Windows::Internal::UI::StartScreen *v22; // rax
  unsigned __int16 **v23; // r9
  int v24; // eax
  __int64 v25; // rax
  void *v26; // rsi
  __int64 (__fastcall *v27)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v28; // eax
  __int64 *v29; // rbx
  __int64 (__fastcall *v30)(__int64 *, __int128 *, __int16 *); // rdi
  PCWSTR v31; // rax
  const unsigned __int16 *v32; // rbx
  Windows::Internal::UI::StartScreen *v33; // rax
  unsigned __int16 **v34; // r9
  int v35; // eax
  void *v36; // rdi
  __int64 (__fastcall *v37)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v38; // eax
  __int64 *v39; // rbx
  __int64 (__fastcall *v40)(__int64 *, const PROPERTYKEY *, __int16 *); // r14
  PCWSTR v41; // rax
  __int64 *v42; // rbx
  __int64 (__fastcall *v43)(__int64 *, __int128 *, __int16 *); // r14
  PCWSTR v44; // rax
  __int64 (__fastcall *v45)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v46; // eax
  __int64 *v47; // rbx
  __int64 (__fastcall *v48)(__int64 *, __int128 *, __int16 *); // r14
  PCWSTR v49; // rax
  __int64 (__fastcall *v50)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *); // rbx
  int v51; // eax
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, HSTRING *); // r14
  int v54; // eax
  __int64 *v55; // rbx
  __int64 (__fastcall *v56)(__int64 *, __int128 *, __int16 *); // r14
  PCWSTR v57; // rax
  int v58; // eax
  __int64 v60; // rdx
  int CallerProcessImageNameAlloc; // eax
  HSTRING v62; // rbx
  int v63; // eax
  int v64; // edi
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  int ppv; // [rsp+28h] [rbp-39h]
  __int64 *v73; // [rsp+38h] [rbp-29h] BYREF
  HSTRING v74; // [rsp+40h] [rbp-21h] BYREF
  HSTRING v75; // [rsp+48h] [rbp-19h] BYREF
  LPVOID v76; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v77; // [rsp+58h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-1h] BYREF
  HSTRING v79; // [rsp+68h] [rbp+7h] BYREF
  LPVOID v80; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v81; // [rsp+78h] [rbp+17h] BYREF
  __int16 v82; // [rsp+80h] [rbp+1Fh] BYREF
  LPVOID v83; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HSTRING string; // [rsp+E0h] [rbp+7Fh] BYREF

  v80 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v80);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6,
      ppv);
    goto LABEL_32;
  }
  v73 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))v80)(
         v80,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v73);
  v7 = v8;
  if ( v8 < 0 )
  {
    v60 = 149LL;
    goto LABEL_36;
  }
  if ( this[9] )
  {
    v10 = v80;
    v11 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v80 + 160LL);
    StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
    v8 = v11(v10, StringRawBuffer);
    v7 = v8;
    if ( v8 < 0 )
    {
      v60 = 157LL;
    }
    else
    {
      v13 = v73;
      v14 = *(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, __int16 *))(*v73 + 48);
      v15 = WindowsGetStringRawBuffer(this[8], 0LL);
      v82 = 31;
      v83 = (LPVOID)v15;
      v8 = v14(v13, &PKEY_AppUserModel_ID, &v82);
      v7 = v8;
      if ( v8 >= 0 )
        goto LABEL_6;
      v60 = 158LL;
    }
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v60,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_31;
  }
  v79 = 0LL;
  CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v79, v9);
  v7 = CallerProcessImageNameAlloc;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc,
      ppv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v79);
    goto LABEL_31;
  }
  v62 = v79;
  v63 = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)v80 + 160LL))(v80, v79);
  v64 = v63;
  if ( v63 >= 0 )
  {
    if ( v62 )
      CoTaskMemFree(v62);
LABEL_6:
    string = 0LL;
    v16 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 88LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v17 = v16(a2, &string);
    v7 = v17;
    if ( v17 < 0 )
    {
      v65 = 171LL;
    }
    else
    {
      v18 = v73;
      v19 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int16 *))(*v73 + 48);
      v20 = WindowsGetStringRawBuffer(string, 0LL);
      v82 = 31;
      v83 = (LPVOID)v20;
      v17 = v19(v18, &PKEY_AppUserModel_DestListProvidedTitle, &v82);
      v7 = v17;
      if ( v17 >= 0 )
      {
        v76 = 0LL;
        v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
        v22 = (Windows::Internal::UI::StartScreen *)WindowsGetStringRawBuffer(string, 0LL);
        v24 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(v22, v21, (const unsigned __int16 *)&v76, v23);
        v7 = v24;
        if ( v24 < 0 )
        {
          v66 = 175LL;
        }
        else
        {
          v25 = *v73;
          v82 = 8;
          v26 = v76;
          v83 = v76;
          v24 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, __int16 *))(v25 + 48))(
                  v73,
                  &PKEY_Title,
                  &v82);
          v7 = v24;
          if ( v24 >= 0 )
          {
            v74 = 0LL;
            v27 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
            WindowsDeleteString(0LL);
            v74 = 0LL;
            v28 = v27(a2, &v74);
            v7 = v28;
            if ( v28 < 0 )
            {
              v67 = 181LL;
            }
            else
            {
              v29 = v73;
              v30 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int16 *))(*v73 + 48);
              v31 = WindowsGetStringRawBuffer(v74, 0LL);
              v82 = 31;
              v83 = (LPVOID)v31;
              v28 = v30(v29, &PKEY_AppUserModel_DestListProvidedDescription, &v82);
              v7 = v28;
              if ( v28 >= 0 )
              {
                pv = 0LL;
                v32 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
                v33 = (Windows::Internal::UI::StartScreen *)WindowsGetStringRawBuffer(v74, 0LL);
                v35 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(
                        v33,
                        v32,
                        (const unsigned __int16 *)&pv,
                        v34);
                v7 = v35;
                if ( v35 < 0 )
                {
                  v68 = 185LL;
                }
                else
                {
                  v36 = pv;
                  v35 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v80 + 56LL))(v80, pv);
                  v7 = v35;
                  if ( v35 >= 0 )
                  {
                    v75 = 0LL;
                    v37 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
                    WindowsDeleteString(0LL);
                    v75 = 0LL;
                    v38 = v37(a2, &v75);
                    v7 = v38;
                    if ( v38 < 0 )
                    {
                      v69 = 191LL;
                    }
                    else
                    {
                      v39 = v73;
                      v40 = *(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, __int16 *))(*v73 + 48);
                      v41 = WindowsGetStringRawBuffer(v75, 0LL);
                      v82 = 31;
                      v83 = (LPVOID)v41;
                      v38 = v40(v39, &PKEY_Link_Arguments, &v82);
                      v7 = v38;
                      if ( v38 < 0 )
                      {
                        v69 = 192LL;
                      }
                      else
                      {
                        v42 = v73;
                        v43 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int16 *))(*v73 + 48);
                        v44 = WindowsGetStringRawBuffer(v75, 0LL);
                        v82 = 31;
                        v83 = (LPVOID)v44;
                        v38 = v43(v42, &PKEY_AppUserModel_ActivationContext, &v82);
                        v7 = v38;
                        if ( v38 >= 0 )
                        {
                          v77 = 0LL;
                          v45 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
                          WindowsDeleteString(0LL);
                          v77 = 0LL;
                          v46 = v45(a2, &v77);
                          v7 = v46;
                          if ( v46 < 0 )
                          {
                            v70 = 197LL;
                          }
                          else
                          {
                            v47 = v73;
                            v48 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int16 *))(*v73 + 48);
                            v49 = WindowsGetStringRawBuffer(v77, 0LL);
                            v82 = 31;
                            v83 = (LPVOID)v49;
                            v46 = v48(v47, &PKEY_AppUserModel_DestListProvidedGroupName, &v82);
                            v7 = v46;
                            if ( v46 >= 0 )
                            {
                              v81 = 0LL;
                              v50 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL);
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
                              v51 = v50(a2, &v81);
                              v7 = v51;
                              if ( v51 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0xCA,
                                  (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                  (const char *)(unsigned int)v51,
                                  ppv);
                              }
                              else
                              {
                                v52 = v81;
                                if ( !v81 )
                                {
LABEL_24:
                                  v58 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))v80)(
                                          v80,
                                          &GUID_000214f9_0000_0000_c000_000000000046,
                                          a3);
                                  v7 = v58;
                                  if ( v58 < 0 )
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0xD3,
                                      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                      (const char *)(unsigned int)v58,
                                      ppv);
                                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
                                  WindowsDeleteString(v77);
                                  v77 = 0LL;
                                  WindowsDeleteString(v75);
                                  v75 = 0LL;
                                  if ( v36 )
                                    CoTaskMemFree(v36);
                                  WindowsDeleteString(v74);
                                  v74 = 0LL;
                                  if ( v26 )
                                    CoTaskMemFree(v26);
                                  goto LABEL_30;
                                }
                                v79 = 0LL;
                                v53 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v81 + 128LL);
                                WindowsDeleteString(0LL);
                                v79 = 0LL;
                                v54 = v53(v52, &v79);
                                v7 = v54;
                                if ( v54 < 0 )
                                {
                                  v71 = 207LL;
                                }
                                else
                                {
                                  v55 = v73;
                                  v56 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int16 *))(*v73 + 48);
                                  v57 = WindowsGetStringRawBuffer(v79, 0LL);
                                  v82 = 31;
                                  v83 = (LPVOID)v57;
                                  v54 = v56(v55, &PKEY_AppUserModel_DestListLogoUri, &v82);
                                  v7 = v54;
                                  if ( v54 >= 0 )
                                  {
                                    WindowsDeleteString(v79);
                                    goto LABEL_24;
                                  }
                                  v71 = 208LL;
                                }
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)v71,
                                  (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                  (const char *)(unsigned int)v54,
                                  ppv);
                                WindowsDeleteString(v79);
                                v79 = 0LL;
                              }
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
                              goto LABEL_71;
                            }
                            v70 = 198LL;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v70,
                            (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                            (const char *)(unsigned int)v46,
                            ppv);
LABEL_71:
                          WindowsDeleteString(v77);
                          v77 = 0LL;
                          goto LABEL_62;
                        }
                        v69 = 193LL;
                      }
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v69,
                      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                      (const char *)(unsigned int)v38,
                      ppv);
LABEL_62:
                    WindowsDeleteString(v75);
                    v75 = 0LL;
                    goto LABEL_63;
                  }
                  v68 = 187LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v68,
                  (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                  (const char *)(unsigned int)v35,
                  ppv);
LABEL_63:
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
                goto LABEL_54;
              }
              v67 = 182LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v67,
              (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v28,
              ppv);
LABEL_54:
            WindowsDeleteString(v74);
            v74 = 0LL;
            goto LABEL_55;
          }
          v66 = 177LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v66,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v24,
          ppv);
LABEL_55:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v76);
        goto LABEL_30;
      }
      v65 = 172LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v65,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v17,
      ppv);
LABEL_30:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_31:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA6,
    (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v63,
    ppv);
  if ( v62 )
    CoTaskMemFree(v62);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
  v7 = v64;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
  return v7;
}
