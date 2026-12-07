/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, const PROPERTYKEY *, __int16 *); // rdi
  PCWSTR v15; // rax
  __int64 (__fastcall *v16)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR v20; // rax
  const unsigned __int16 *v21; // rbx
  const WCHAR *v22; // rax
  unsigned __int16 **v23; // r9
  int v24; // eax
  __int64 v25; // rax
  void *v26; // rsi
  __int64 (__fastcall *v27)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR v31; // rax
  const unsigned __int16 *v32; // rbx
  const WCHAR *v33; // rax
  unsigned __int16 **v34; // r9
  int v35; // eax
  void *v36; // rdi
  __int64 (__fastcall *v37)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, const PROPERTYKEY *, __int16 *); // r14
  PCWSTR v41; // rax
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, __int128 *, __int16 *); // r14
  PCWSTR v44; // rax
  __int64 (__fastcall *v45)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, __int128 *, __int16 *); // r14
  PCWSTR v49; // rax
  __int64 (__fastcall *v50)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *); // rbx
  int v51; // eax
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, HSTRING *); // r14
  int v54; // eax
  __int64 v55; // rbx
  __int64 (__fastcall *v56)(__int64, __int128 *, __int16 *); // r14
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
  __int64 *v72; // [rsp+38h] [rbp-29h] BYREF
  HSTRING v73; // [rsp+40h] [rbp-21h] BYREF
  HSTRING v74; // [rsp+48h] [rbp-19h] BYREF
  LPVOID v75; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v76; // [rsp+58h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-1h] BYREF
  HSTRING v78; // [rsp+68h] [rbp+7h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v80; // [rsp+78h] [rbp+17h] BYREF
  __int16 v81; // [rsp+80h] [rbp+1Fh] BYREF
  LPVOID v82; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HSTRING string; // [rsp+E0h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      146LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_32;
  }
  v72 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (__int64 *)&v72);
  v7 = v8;
  if ( v8 < 0 )
  {
    v60 = 149LL;
    goto LABEL_36;
  }
  if ( this[9] )
  {
    v10 = ppv;
    v11 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 160LL);
    StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
    v8 = v11(v10, StringRawBuffer);
    v7 = v8;
    if ( v8 < 0 )
    {
      v60 = 157LL;
    }
    else
    {
      v13 = (__int64)v72;
      v14 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*v72 + 48);
      v15 = WindowsGetStringRawBuffer(this[8], 0LL);
      v81 = 31;
      v82 = (LPVOID)v15;
      v8 = v14(v13, &PKEY_AppUserModel_ID, &v81);
      v7 = v8;
      if ( v8 >= 0 )
      {
        goto LABEL_6;
      }
      v60 = 158LL;
    }
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v60,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_31;
  }
  v78 = 0LL;
  CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v78, v9);
  v7 = CallerProcessImageNameAlloc;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      165LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v78);
    goto LABEL_31;
  }
  v62 = v78;
  v63 = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)ppv + 160LL))(ppv, v78);
  v64 = v63;
  if ( v63 >= 0 )
  {
    if ( v62 )
    {
      CoTaskMemFree(v62);
    }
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
      v18 = (__int64)v72;
      v19 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*v72 + 48);
      v20 = WindowsGetStringRawBuffer(string, 0LL);
      v81 = 31;
      v82 = (LPVOID)v20;
      v17 = v19(v18, &PKEY_AppUserModel_DestListProvidedTitle, &v81);
      v7 = v17;
      if ( v17 >= 0 )
      {
        v75 = 0LL;
        v21 = WindowsGetStringRawBuffer(this[9], 0LL);
        v22 = WindowsGetStringRawBuffer(string, 0LL);
        v24 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(v22, v21, (unsigned __int16 *)&v75, v23);
        v7 = v24;
        if ( v24 < 0 )
        {
          v66 = 175LL;
        }
        else
        {
          v25 = *v72;
          v81 = 8;
          v26 = v75;
          v82 = v75;
          v24 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, __int16 *))(v25 + 48))(
                  v72,
                  &PKEY_Title,
                  &v81);
          v7 = v24;
          if ( v24 >= 0 )
          {
            v73 = 0LL;
            v27 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
            WindowsDeleteString(0LL);
            v73 = 0LL;
            v28 = v27(a2, &v73);
            v7 = v28;
            if ( v28 < 0 )
            {
              v67 = 181LL;
            }
            else
            {
              v29 = (__int64)v72;
              v30 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*v72 + 48);
              v31 = WindowsGetStringRawBuffer(v73, 0LL);
              v81 = 31;
              v82 = (LPVOID)v31;
              v28 = v30(v29, &PKEY_AppUserModel_DestListProvidedDescription, &v81);
              v7 = v28;
              if ( v28 >= 0 )
              {
                pv = 0LL;
                v32 = WindowsGetStringRawBuffer(this[9], 0LL);
                v33 = WindowsGetStringRawBuffer(v73, 0LL);
                v35 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(
                        v33,
                        v32,
                        (unsigned __int16 *)&pv,
                        v34);
                v7 = v35;
                if ( v35 < 0 )
                {
                  v68 = 185LL;
                }
                else
                {
                  v36 = pv;
                  v35 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 56LL))(ppv, pv);
                  v7 = v35;
                  if ( v35 >= 0 )
                  {
                    v74 = 0LL;
                    v37 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
                    WindowsDeleteString(0LL);
                    v74 = 0LL;
                    v38 = v37(a2, &v74);
                    v7 = v38;
                    if ( v38 < 0 )
                    {
                      v69 = 191LL;
                    }
                    else
                    {
                      v39 = (__int64)v72;
                      v40 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*v72 + 48);
                      v41 = WindowsGetStringRawBuffer(v74, 0LL);
                      v81 = 31;
                      v82 = (LPVOID)v41;
                      v38 = v40(v39, &PKEY_Link_Arguments, &v81);
                      v7 = v38;
                      if ( v38 < 0 )
                      {
                        v69 = 192LL;
                      }
                      else
                      {
                        v42 = (__int64)v72;
                        v43 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*v72 + 48);
                        v44 = WindowsGetStringRawBuffer(v74, 0LL);
                        v81 = 31;
                        v82 = (LPVOID)v44;
                        v38 = v43(v42, &PKEY_AppUserModel_ActivationContext, &v81);
                        v7 = v38;
                        if ( v38 >= 0 )
                        {
                          v76 = 0LL;
                          v45 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
                          WindowsDeleteString(0LL);
                          v76 = 0LL;
                          v46 = v45(a2, &v76);
                          v7 = v46;
                          if ( v46 < 0 )
                          {
                            v70 = 197LL;
                          }
                          else
                          {
                            v47 = (__int64)v72;
                            v48 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*v72 + 48);
                            v49 = WindowsGetStringRawBuffer(v76, 0LL);
                            v81 = 31;
                            v82 = (LPVOID)v49;
                            v46 = v48(v47, &PKEY_AppUserModel_DestListProvidedGroupName, &v81);
                            v7 = v46;
                            if ( v46 >= 0 )
                            {
                              v80 = 0LL;
                              v50 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL);
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
                              v51 = v50(a2, &v80);
                              v7 = v51;
                              if ( v51 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  202LL,
                                  (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                  (const char *)(unsigned int)v51);
                              }
                              else
                              {
                                v52 = v80;
                                if ( !v80 )
                                {
LABEL_24:
                                  v58 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))ppv)(
                                          ppv,
                                          &GUID_000214f9_0000_0000_c000_000000000046,
                                          a3);
                                  v7 = v58;
                                  if ( v58 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      211LL,
                                      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                      (const char *)(unsigned int)v58);
                                  }
                                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
                                  WindowsDeleteString(v76);
                                  v76 = 0LL;
                                  WindowsDeleteString(v74);
                                  v74 = 0LL;
                                  if ( v36 )
                                  {
                                    CoTaskMemFree(v36);
                                  }
                                  WindowsDeleteString(v73);
                                  v73 = 0LL;
                                  if ( v26 )
                                  {
                                    CoTaskMemFree(v26);
                                  }
                                  goto LABEL_30;
                                }
                                v78 = 0LL;
                                v53 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v80 + 128LL);
                                WindowsDeleteString(0LL);
                                v78 = 0LL;
                                v54 = v53(v52, &v78);
                                v7 = v54;
                                if ( v54 < 0 )
                                {
                                  v71 = 207LL;
                                }
                                else
                                {
                                  v55 = (__int64)v72;
                                  v56 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*v72 + 48);
                                  v57 = WindowsGetStringRawBuffer(v78, 0LL);
                                  v81 = 31;
                                  v82 = (LPVOID)v57;
                                  v54 = v56(v55, &PKEY_AppUserModel_DestListLogoUri, &v81);
                                  v7 = v54;
                                  if ( v54 >= 0 )
                                  {
                                    WindowsDeleteString(v78);
                                    goto LABEL_24;
                                  }
                                  v71 = 208LL;
                                }
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  v71,
                                  (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                  (const char *)(unsigned int)v54);
                                WindowsDeleteString(v78);
                                v78 = 0LL;
                              }
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
                              goto LABEL_71;
                            }
                            v70 = 198LL;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            v70,
                            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                            (const char *)(unsigned int)v46);
LABEL_71:
                          WindowsDeleteString(v76);
                          v76 = 0LL;
                          goto LABEL_62;
                        }
                        v69 = 193LL;
                      }
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v69,
                      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                      (const char *)(unsigned int)v38);
LABEL_62:
                    WindowsDeleteString(v74);
                    v74 = 0LL;
                    goto LABEL_63;
                  }
                  v68 = 187LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v68,
                  (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                  (const char *)(unsigned int)v35);
LABEL_63:
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
                goto LABEL_54;
              }
              v67 = 182LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v67,
              (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v28);
LABEL_54:
            WindowsDeleteString(v73);
            v73 = 0LL;
            goto LABEL_55;
          }
          v66 = 177LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v66,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v24);
LABEL_55:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v75);
        goto LABEL_30;
      }
      v65 = 172LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v65,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v17);
LABEL_30:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_31:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    166LL,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v63);
  if ( v62 )
  {
    CoTaskMemFree(v62);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
  v7 = v64;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
