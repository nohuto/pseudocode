/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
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
  unsigned __int16 **v7; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  int ActivationFactory; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, PVOID); // rdi
  HSTRING_HEADER *v20; // rax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, PVOID); // rdi
  HSTRING_HEADER *v27; // rax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, _QWORD, _QWORD); // rdi
  int v35; // eax
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v37)(_QWORD, GUID *, __int64 *); // rdi
  int v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, HSTRING *); // rdi
  int v41; // eax
  PVOID Reserved1; // r14
  unsigned __int16 *v43; // rbx
  unsigned __int16 *v44; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v46; // rax
  LPWSTR *v47; // rsi
  int v48; // ecx
  int v49; // r14d
  const unsigned __int16 **v50; // rdi
  int v51; // r15d
  char *v52; // rax
  unsigned __int16 *v53; // rdx
  int v54; // r9d
  int v55; // r8d
  int v56; // eax
  const wchar_t *v57; // rcx
  unsigned __int64 v58; // rax
  wchar_t *v59; // rax
  __int64 v60; // rcx
  const wchar_t *v61; // rbx
  wchar_t *v62; // rax
  int v63; // eax
  int v64; // eax
  char *v65; // r9
  int v66; // r8d
  int v67; // edx
  int v68; // eax
  const WCHAR *v70; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 **v71; // [rsp+38h] [rbp-C8h]
  __int64 v72; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v75; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v77; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall ***v78)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  int pNumArgs; // [rsp+78h] [rbp-88h] BYREF
  __int64 v80; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v83; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v84; // [rsp+B0h] [rbp-50h]
  __int64 v85; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v86; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v87[4]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v88; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-28h]
  __int64 v90; // [rsp+E0h] [rbp-20h]
  int v91; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v71 = a4;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
  {
    return 2147943569LL;
  }
  v86 = 0LL;
  *(_QWORD *)v87 = 0LL;
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 v87,
                                                                 &v86,
                                                                 v7);
  v9 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_76;
  }
  v73 = 0LL;
  v82 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v10 = v82;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
  ActivationFactory = RoGetActivationFactory(v10, (__int64)&GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, (__int64)&v73);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
    goto LABEL_76;
  }
  v74 = 0LL;
  v12 = v73;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v73 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
  v14 = v13(v12, 0LL, &v74);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v14);
LABEL_10:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    goto LABEL_7;
  }
  v72 = 0LL;
  v82 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v15 = v82;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
  v16 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v15, &v72);
  v9 = v16;
  if ( v16 < 0 )
  {
    v17 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
    goto LABEL_10;
  }
  v18 = v72;
  v19 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v72 + 88LL);
  v70 = *(const WCHAR **)v87;
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v70);
  v16 = v19(v18, v20[1].Reserved.Reserved1);
  v9 = v16;
  if ( v16 < 0 )
  {
    v17 = 47LL;
    goto LABEL_13;
  }
  v75 = 0LL;
  v21 = v72;
  v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v72 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
  v23 = v22(v21, &v75);
  v9 = v23;
  if ( v23 < 0 )
  {
    v24 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v23);
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    goto LABEL_14;
  }
  v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v75 + 104LL))(v75, 1LL);
  v9 = v23;
  if ( v23 < 0 )
  {
    v24 = 52LL;
    goto LABEL_19;
  }
  v25 = v72;
  v26 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v72 + 104LL);
  v70 = v86;
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v70);
  v23 = v26(v25, v27[1].Reserved.Reserved1);
  v9 = v23;
  if ( v23 < 0 )
  {
    v24 = 53LL;
    goto LABEL_19;
  }
  v77 = 0LL;
  v28 = v74;
  v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v74 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
  v30 = v29(v28, 0LL, v72, &v77);
  v9 = v30;
  if ( v30 < 0 )
  {
    v31 = 56LL;
LABEL_27:
    v32 = (unsigned int)v30;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, v31, (__int64)"shell\\inc\\TaskbarTelemetryHelper.h", (const char *)v32);
LABEL_29:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    goto LABEL_20;
  }
  v30 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v77 + 56LL))(v77, &v91);
  v9 = v30;
  if ( v30 < 0 )
  {
    v31 = 59LL;
    goto LABEL_27;
  }
  if ( v91 != 1 )
  {
    v9 = -2147024883;
    v32 = 2147942413LL;
    v31 = 60LL;
    goto LABEL_28;
  }
  v78 = 0LL;
  v33 = v77;
  v34 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v77 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v78);
  v35 = v34(v33, 0LL, &v78);
  v9 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v35);
LABEL_36:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v78);
    goto LABEL_29;
  }
  v80 = 0LL;
  v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v78;
  v37 = **v78;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
  v38 = v37(v36, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v80);
  v9 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v38);
LABEL_39:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
    goto LABEL_36;
  }
  v39 = v80;
  v40 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v80 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v41 = v40(v39, &string);
  v9 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v41);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v43 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v44 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v46 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v47 = v46;
  if ( !v46 )
  {
    goto LABEL_71;
  }
  v48 = pNumArgs;
  if ( pNumArgs <= 0 )
  {
    goto LABEL_71;
  }
  v49 = 1;
  v50 = (const unsigned __int16 **)(v46 + 2);
  do
  {
    v51 = v49;
    v52 = (char *)*(v50 - 2);
    v53 = (unsigned __int16 *)v52;
    do
    {
      v54 = *(unsigned __int16 *)((char *)v53 + (char *)L"-url" - v52);
      v55 = *v53 - v54;
      if ( v55 )
      {
        break;
      }
      ++v53;
    }
    while ( v54 );
    if ( !v55 )
    {
      if ( v49 + 1 >= v48 )
      {
        goto LABEL_69;
      }
      v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&hstringHeader,
              *v50,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          92LL,
          (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v56);
        LocalFree(v47);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_78;
      }
      v57 = *v50;
      v58 = -1LL;
      do
      {
        ++v58;
      }
      while ( v57[v58] );
      if ( v58 > 1 )
      {
        v59 = wcsstr(v57, L"msSrc=");
        if ( v59 )
        {
          v60 = -1LL;
          do
          {
            ++v60;
          }
          while ( aMssrc[v60] );
          v61 = &v59[v60];
          v62 = wcsstr(v61, asc_18078E0EC);
          if ( v62 )
          {
            v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v83,
                    v61,
                    v62 - v61);
            v9 = v63;
            if ( v63 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                108LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v63);
              LocalFree(v47);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_78:
              WindowsDeleteString(string);
              string = 0LL;
              goto LABEL_39;
            }
          }
          else
          {
            v64 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v83,
                    v61,
                    0xFFFFFFFFFFFFFFFFuLL);
            v9 = v64;
            if ( v64 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                112LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v64);
              LocalFree(v47);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              goto LABEL_78;
            }
          }
        }
      }
      goto LABEL_68;
    }
    v65 = (char *)((char *)L"-tbPinSource" - v52);
    do
    {
      v66 = *(unsigned __int16 *)&v65[(_QWORD)v52];
      v67 = *(unsigned __int16 *)v52 - v66;
      if ( v67 )
      {
        break;
      }
      v52 += 2;
    }
    while ( v66 );
    if ( !v67 && v49 < v48 )
    {
      v68 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v88,
              *(v50 - 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          124LL,
          (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v68);
        LocalFree(v47);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_78;
      }
LABEL_68:
      v48 = pNumArgs;
    }
LABEL_69:
    ++v49;
    ++v50;
  }
  while ( v51 < v48 );
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v43 = v83;
  v44 = v88;
  if ( hstringHeader.Reserved.Reserved1 )
  {
    goto LABEL_80;
  }
LABEL_71:
  if ( v43 || v44 )
  {
LABEL_80:
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)a2 = Reserved1;
    v83 = 0LL;
    v85 = 0LL;
    v84 = 0LL;
    *a3 = v43;
    v88 = 0LL;
    v90 = 0LL;
    v89 = 0LL;
    *v71 = v44;
    if ( v47 )
    {
      LocalFree(v47);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v78);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v86);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v87);
    return 0LL;
  }
  else
  {
    if ( v47 )
    {
      LocalFree(v47);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v78);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
    v9 = -2147023727;
LABEL_76:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v86);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v87);
    return v9;
  }
}
