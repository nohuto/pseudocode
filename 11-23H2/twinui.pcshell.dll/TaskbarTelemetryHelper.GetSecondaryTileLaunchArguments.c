/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  void **v7; // rbx
  unsigned __int16 *v8; // rax
  unsigned __int16 **v9; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  int v11; // ebx
  __int64 v13; // rbx
  int ActivationFactory; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, PVOID); // rdi
  HSTRING_HEADER *v22; // rax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rdi
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, PVOID); // rdi
  HSTRING_HEADER *v28; // rax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, __int64, __int64 *); // rdi
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, _QWORD, _QWORD); // rdi
  int v34; // eax
  __int64 (__fastcall ***v35)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v36)(_QWORD, GUID *, __int64 *); // rdi
  int v37; // eax
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, HSTRING *); // rdi
  int v40; // eax
  PVOID Reserved1; // r14
  unsigned __int16 *v42; // rdi
  unsigned __int16 *v43; // rsi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v45; // rax
  LPWSTR *v46; // rbx
  int v47; // esi
  char **v48; // rdi
  int v49; // r15d
  int v50; // r14d
  char *v51; // r14
  wchar_t *v52; // r14
  wchar_t *v53; // r14
  wchar_t *v54; // rax
  __int64 v55; // rdx
  const WCHAR *v56; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 **v57; // [rsp+38h] [rbp-C8h]
  __int64 v58; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v61; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+68h] [rbp-98h] BYREF
  HSTRING string; // [rsp+70h] [rbp-90h] BYREF
  __int64 v65; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall ***v66)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-80h] BYREF
  int pNumArgs; // [rsp+88h] [rbp-78h] BYREF
  __int64 v68; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v71; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-40h]
  __int64 v73; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v74; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-28h]
  __int64 v76; // [rsp+E0h] [rbp-20h]
  int v77; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v57 = a4;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
  {
    return 2147943569LL;
  }
  v61 = 0LL;
  pv = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  v8 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v61);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 v8,
                                                                 (unsigned __int16 **)v7,
                                                                 v9);
  v11 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
LABEL_5:
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v61 )
    {
      CoTaskMemFree(v61);
    }
    return (unsigned int)v11;
  }
  v59 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v13 = v70;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
  ActivationFactory = RoGetActivationFactory(v13, (__int64)&GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, (__int64)&v59);
  v11 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    goto LABEL_5;
  }
  v62 = 0LL;
  v15 = v59;
  v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v59 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
  v17 = v16(v15, 0LL, &v62);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v17);
LABEL_15:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
    goto LABEL_12;
  }
  v58 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v18 = v70;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
  v11 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v18, &v58);
  if ( v11 < 0 )
  {
    v19 = 45LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v11);
LABEL_19:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
    goto LABEL_15;
  }
  v20 = v58;
  v21 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v58 + 88LL);
  v56 = (const WCHAR *)v61;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v56);
  v11 = v21(v20, v22[1].Reserved.Reserved1);
  if ( v11 < 0 )
  {
    v19 = 47LL;
    goto LABEL_18;
  }
  v63 = 0LL;
  v23 = v58;
  v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v58 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
  v11 = v24(v23, &v63);
  if ( v11 < 0 )
  {
    v25 = 50LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v11);
LABEL_25:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v63 + 104LL))(v63, 1LL);
  if ( v11 < 0 )
  {
    v25 = 52LL;
    goto LABEL_24;
  }
  v26 = v58;
  v27 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v58 + 104LL);
  v56 = (const WCHAR *)pv;
  v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v56);
  v11 = v27(v26, v28[1].Reserved.Reserved1);
  if ( v11 < 0 )
  {
    v25 = 53LL;
    goto LABEL_24;
  }
  v65 = 0LL;
  v29 = v62;
  v30 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v62 + 56LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v65);
  v11 = v30(v29, 0LL, v58, &v65);
  if ( v11 < 0 )
  {
    v31 = 56LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v11);
LABEL_33:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v65);
    goto LABEL_25;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v65 + 56LL))(v65, &v77);
  if ( v11 < 0 )
  {
    v31 = 59LL;
    goto LABEL_32;
  }
  if ( v77 != 1 )
  {
    v11 = -2147024883;
    v31 = 60LL;
    goto LABEL_32;
  }
  v66 = 0LL;
  v32 = v65;
  v33 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v65 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v66);
  v34 = v33(v32, 0LL, &v66);
  v11 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v34);
LABEL_40:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v66);
    goto LABEL_33;
  }
  v68 = 0LL;
  v35 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v66;
  v36 = **v66;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v68);
  v37 = v36(v35, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v68);
  v11 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v37);
LABEL_43:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v68);
    goto LABEL_40;
  }
  v38 = v68;
  v39 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v68 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v40 = v39(v38, &string);
  v11 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v40);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_43;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v42 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v43 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v45 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v46 = v45;
  if ( !v45 || pNumArgs <= 0 )
  {
    goto LABEL_64;
  }
  v47 = 1;
  v48 = (char **)(v45 + 2);
  do
  {
    v49 = v47;
    if ( !wcscmp((const wchar_t *)*(v48 - 2), L"-url") )
    {
      if ( v47 + 1 < pNumArgs )
      {
        v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&hstringHeader,
                *v48,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v50 < 0 )
        {
          v55 = 92LL;
          goto LABEL_74;
        }
        v51 = *v48;
        if ( wcslen((const wchar_t *)*v48) > 1 )
        {
          v52 = wcsstr((const wchar_t *)v51, L"msSrc=");
          if ( v52 )
          {
            v53 = &v52[wcslen(L"msSrc=")];
            v54 = wcsstr(v53, L"&");
            if ( v54 )
            {
              v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v71,
                      (char *)v53,
                      v54 - v53);
              if ( v50 < 0 )
              {
                v55 = 108LL;
LABEL_74:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v55,
                  (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
                  (const char *)(unsigned int)v50);
                LocalFree(v46);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v68);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v66);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v65);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
                if ( pv )
                {
                  CoTaskMemFree(pv);
                }
                if ( v61 )
                {
                  CoTaskMemFree(v61);
                }
                return (unsigned int)v50;
              }
            }
            else
            {
              v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v71,
                      (char *)v53,
                      0xFFFFFFFFFFFFFFFFuLL);
              if ( v50 < 0 )
              {
                v55 = 112LL;
                goto LABEL_74;
              }
            }
          }
        }
      }
    }
    else if ( !wcscmp((const wchar_t *)*(v48 - 2), L"-tbPinSource") && v47 < pNumArgs )
    {
      v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v74,
              *(v48 - 1),
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v50 < 0 )
      {
        v55 = 124LL;
        goto LABEL_74;
      }
    }
    ++v47;
    ++v48;
  }
  while ( v49 < pNumArgs );
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v42 = v71;
  v43 = v74;
  if ( hstringHeader.Reserved.Reserved1 )
  {
    goto LABEL_80;
  }
LABEL_64:
  if ( v42 || v43 )
  {
LABEL_80:
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)a2 = Reserved1;
    v71 = 0LL;
    v73 = 0LL;
    v72 = 0LL;
    *a3 = v42;
    v74 = 0LL;
    v76 = 0LL;
    v75 = 0LL;
    *v57 = v43;
    if ( v46 )
    {
      LocalFree(v46);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v68);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v66);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v65);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v61 )
    {
      CoTaskMemFree(v61);
    }
    return 0LL;
  }
  else
  {
    if ( v46 )
    {
      LocalFree(v46);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v68);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v66);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v65);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v61 )
    {
      CoTaskMemFree(v61);
    }
    return 2147943569LL;
  }
}
