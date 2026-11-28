/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804FB768
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804FE4D8 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1805005AC (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1804F76A8 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x1804F79F4 (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1804FA50C (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804FD4D8 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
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
  unsigned int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, PVOID); // rdi
  HSTRING_HEADER *v21; // rax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // r8d
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, PVOID); // rdi
  HSTRING_HEADER *v29; // rax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, _QWORD, __int64, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, _QWORD, _QWORD); // rdi
  int v37; // eax
  __int64 (__fastcall ***v38)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v39)(_QWORD, GUID *, __int64 *); // rdi
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, HSTRING *); // rdi
  int v43; // eax
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v45; // rax
  LPWSTR *v46; // rbx
  int v47; // ecx
  int v48; // r14d
  const unsigned __int16 **v49; // rsi
  int v50; // r15d
  char *v51; // rax
  unsigned __int16 *v52; // rdx
  int v53; // r9d
  int v54; // r8d
  int v55; // eax
  unsigned int v56; // edi
  const wchar_t *v57; // rcx
  unsigned __int64 v58; // rax
  wchar_t *v59; // rax
  __int64 v60; // rcx
  const wchar_t *v61; // rdi
  wchar_t *v62; // rax
  int v63; // eax
  int v64; // eax
  char *v65; // r9
  int v66; // r8d
  int v67; // edx
  int v68; // eax
  unsigned __int16 *v69; // rcx
  unsigned __int16 *v70; // rax
  PVOID Reserved1; // rdx
  const WCHAR *v73; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 **v74; // [rsp+38h] [rbp-C8h]
  __int64 v75; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v76; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v77; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v78; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v80; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall ***v81)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  int pNumArgs; // [rsp+78h] [rbp-88h] BYREF
  __int64 v83; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v86; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v87[4]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v88; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v89; // [rsp+C0h] [rbp-40h]
  __int64 v90; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v91; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-28h]
  __int64 v93; // [rsp+E0h] [rbp-20h]
  int v94; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v74 = a4;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
    return 2147943569LL;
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
      (void *)0x20,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_80;
  }
  v76 = 0LL;
  v85 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v10 = v85;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
  ActivationFactory = RoGetActivationFactory(v10, &GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v76);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    goto LABEL_80;
  }
  v77 = 0LL;
  v12 = v76;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v76 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
  v14 = v13(v12, 0LL, &v77);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v14);
LABEL_10:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    goto LABEL_7;
  }
  v75 = 0LL;
  v85 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v15 = v85;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
  v16 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v15, &v75);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    goto LABEL_10;
  }
  v19 = v75;
  v20 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v75 + 88LL);
  v73 = *(const WCHAR **)v87;
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v73, v17);
  v16 = v20(v19, v21[1].Reserved.Reserved1);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 47LL;
    goto LABEL_13;
  }
  v78 = 0LL;
  v22 = v75;
  v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v75 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
  v24 = v23(v22, &v78);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v24);
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
    goto LABEL_14;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v78 + 104LL))(v78, 1LL);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 52LL;
    goto LABEL_19;
  }
  v27 = v75;
  v28 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v75 + 104LL);
  v73 = v86;
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v73, v26);
  v24 = v28(v27, v29[1].Reserved.Reserved1);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 53LL;
    goto LABEL_19;
  }
  v80 = 0LL;
  v30 = v77;
  v31 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v77 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
  v32 = v31(v30, 0LL, v75, &v80);
  v9 = v32;
  if ( v32 < 0 )
  {
    v33 = 56LL;
LABEL_27:
    v34 = (unsigned int)v32;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)v34);
LABEL_29:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
    goto LABEL_20;
  }
  v32 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v80 + 56LL))(v80, &v94);
  v9 = v32;
  if ( v32 < 0 )
  {
    v33 = 59LL;
    goto LABEL_27;
  }
  if ( v94 != 1 )
  {
    v9 = -2147024883;
    v34 = 2147942413LL;
    v33 = 60LL;
    goto LABEL_28;
  }
  v81 = 0LL;
  v35 = v80;
  v36 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v80 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
  v37 = v36(v35, 0LL, &v81);
  v9 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v37);
LABEL_36:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
    goto LABEL_29;
  }
  v83 = 0LL;
  v38 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v81;
  v39 = **v81;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
  v40 = v39(v38, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v83);
  v9 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v40);
LABEL_39:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
    goto LABEL_36;
  }
  v41 = v83;
  v42 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v83 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v43 = v42(v41, &string);
  v9 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v43);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v45 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v46 = v45;
  if ( !v45 )
    goto LABEL_77;
  v47 = pNumArgs;
  if ( pNumArgs <= 0 )
    goto LABEL_77;
  v48 = 1;
  v49 = (const unsigned __int16 **)(v45 + 2);
  do
  {
    v50 = v48;
    v51 = (char *)*(v49 - 2);
    v52 = (unsigned __int16 *)v51;
    do
    {
      v53 = *(unsigned __int16 *)((char *)v52 + (char *)L"-url" - v51);
      v54 = *v52 - v53;
      if ( v54 )
        break;
      ++v52;
    }
    while ( v53 );
    if ( !v54 )
    {
      if ( v48 + 1 >= v47 )
        goto LABEL_69;
      v55 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&hstringHeader,
              *v49,
              0xFFFFFFFFFFFFFFFFuLL);
      v56 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C,
          (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v55);
        LocalFree(v46);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_75;
      }
      v57 = *v49;
      v58 = -1LL;
      do
        ++v58;
      while ( v57[v58] );
      if ( v58 > 1 )
      {
        v59 = wcsstr(v57, L"msSrc=");
        if ( v59 )
        {
          v60 = -1LL;
          do
            ++v60;
          while ( aMssrc[v60] );
          v61 = &v59[v60];
          v62 = wcsstr(v61, L"&");
          if ( v62 )
          {
            v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v88,
                    v61,
                    v62 - v61);
            v56 = v63;
            if ( v63 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6C,
                (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v63);
              LocalFree(v46);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_75:
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
              v9 = v56;
              goto LABEL_80;
            }
          }
          else
          {
            v64 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v88,
                    v61,
                    0xFFFFFFFFFFFFFFFFuLL);
            v56 = v64;
            if ( v64 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x70,
                (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v64);
              LocalFree(v46);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              goto LABEL_75;
            }
          }
        }
      }
      goto LABEL_68;
    }
    v65 = (char *)((char *)L"-tbPinSource" - v51);
    do
    {
      v66 = *(unsigned __int16 *)&v65[(_QWORD)v51];
      v67 = *(unsigned __int16 *)v51 - v66;
      if ( v67 )
        break;
      v51 += 2;
    }
    while ( v66 );
    if ( !v67 && v48 < v47 )
    {
      v68 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v91,
              *(v49 - 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v56 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C,
          (int)"Shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v68);
        LocalFree(v46);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_75;
      }
LABEL_68:
      v47 = pNumArgs;
    }
LABEL_69:
    ++v48;
    ++v49;
  }
  while ( v50 < v47 );
  v69 = v91;
  v70 = v88;
  Reserved1 = hstringHeader.Reserved.Reserved1;
  if ( hstringHeader.Reserved.Reserved1 || v88 || v91 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)a2 = Reserved1;
    v88 = 0LL;
    v90 = 0LL;
    v89 = 0LL;
    *a3 = v70;
    v91 = 0LL;
    v93 = 0LL;
    v92 = 0LL;
    *v74 = v69;
    LocalFree(v46);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v86);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v87);
    return 0LL;
  }
LABEL_77:
  if ( v46 )
    LocalFree(v46);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
  v9 = -2147023727;
LABEL_80:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v86);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v87);
  return v9;
}
