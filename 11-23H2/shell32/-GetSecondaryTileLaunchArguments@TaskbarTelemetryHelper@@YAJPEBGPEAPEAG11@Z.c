/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x180593948
 * Callers:
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x18013A66C (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059473C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180597F38 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1804933D4 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x18059053C (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x180592F08 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1805954E4 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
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
  PVOID Reserved1; // r14
  unsigned __int16 *v45; // rbx
  unsigned __int16 *v46; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v48; // rax
  LPWSTR *v49; // rsi
  int v50; // ecx
  int v51; // r14d
  const unsigned __int16 **v52; // rdi
  int v53; // r15d
  char *v54; // rax
  unsigned __int16 *v55; // rdx
  int v56; // r9d
  int v57; // r8d
  int v58; // eax
  const wchar_t *v59; // rcx
  unsigned __int64 v60; // rax
  wchar_t *v61; // rax
  __int64 v62; // rcx
  const wchar_t *v63; // rbx
  wchar_t *v64; // rax
  int v65; // eax
  int v66; // eax
  char *v67; // r9
  int v68; // r8d
  int v69; // edx
  int v70; // eax
  const WCHAR *v72; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 **v73; // [rsp+38h] [rbp-C8h]
  __int64 v74; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v76; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v77; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall ***v80)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  int pNumArgs; // [rsp+78h] [rbp-88h] BYREF
  __int64 v82; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v85; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-50h]
  __int64 v87; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v88; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v89[4]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v90; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-28h]
  __int64 v92; // [rsp+E0h] [rbp-20h]
  int v93; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v73 = a4;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
    return 2147943569LL;
  v88 = 0LL;
  *(_QWORD *)v89 = 0LL;
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 v89,
                                                                 &v88,
                                                                 v7);
  v9 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_76;
  }
  v75 = 0LL;
  v84 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v10 = v84;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
  ActivationFactory = RoGetActivationFactory(v10, &GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v75);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    goto LABEL_76;
  }
  v76 = 0LL;
  v12 = v75;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v75 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
  v14 = v13(v12, 0LL, &v76);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v14);
LABEL_10:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    goto LABEL_7;
  }
  v74 = 0LL;
  v84 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v15 = v84;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
  v16 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v15, &v74);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    goto LABEL_10;
  }
  v19 = v74;
  v20 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v74 + 88LL);
  v72 = *(const WCHAR **)v89;
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v72, v17);
  v16 = v20(v19, v21[1].Reserved.Reserved1);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 47LL;
    goto LABEL_13;
  }
  v77 = 0LL;
  v22 = v74;
  v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v74 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
  v24 = v23(v22, &v77);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v24);
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    goto LABEL_14;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v77 + 104LL))(v77, 1LL);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 52LL;
    goto LABEL_19;
  }
  v27 = v74;
  v28 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v74 + 104LL);
  v72 = v88;
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v72, v26);
  v24 = v28(v27, v29[1].Reserved.Reserved1);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 53LL;
    goto LABEL_19;
  }
  v79 = 0LL;
  v30 = v76;
  v31 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v76 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v79);
  v32 = v31(v30, 0LL, v74, &v79);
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
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)v34);
LABEL_29:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v79);
    goto LABEL_20;
  }
  v32 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v79 + 56LL))(v79, &v93);
  v9 = v32;
  if ( v32 < 0 )
  {
    v33 = 59LL;
    goto LABEL_27;
  }
  if ( v93 != 1 )
  {
    v9 = -2147024883;
    v34 = 2147942413LL;
    v33 = 60LL;
    goto LABEL_28;
  }
  v80 = 0LL;
  v35 = v79;
  v36 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v79 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v80);
  v37 = v36(v35, 0LL, &v80);
  v9 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v37);
LABEL_36:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v80);
    goto LABEL_29;
  }
  v82 = 0LL;
  v38 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v80;
  v39 = **v80;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v82);
  v40 = v39(v38, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v82);
  v9 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v40);
LABEL_39:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v82);
    goto LABEL_36;
  }
  v41 = v82;
  v42 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v82 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v43 = v42(v41, &string);
  v9 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v43);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v45 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v46 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v48 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v49 = v48;
  if ( !v48 )
    goto LABEL_71;
  v50 = pNumArgs;
  if ( pNumArgs <= 0 )
    goto LABEL_71;
  v51 = 1;
  v52 = (const unsigned __int16 **)(v48 + 2);
  do
  {
    v53 = v51;
    v54 = (char *)*(v52 - 2);
    v55 = (unsigned __int16 *)v54;
    do
    {
      v56 = *(unsigned __int16 *)((char *)v55 + (char *)L"-url" - v54);
      v57 = *v55 - v56;
      if ( v57 )
        break;
      ++v55;
    }
    while ( v56 );
    if ( !v57 )
    {
      if ( v51 + 1 >= v50 )
        goto LABEL_69;
      v58 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&hstringHeader,
              *v52,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v58;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C,
          (int)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v58);
        LocalFree(v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v85);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_78;
      }
      v59 = *v52;
      v60 = -1LL;
      do
        ++v60;
      while ( v59[v60] );
      if ( v60 > 1 )
      {
        v61 = wcsstr(v59, L"msSrc=");
        if ( v61 )
        {
          v62 = -1LL;
          do
            ++v62;
          while ( aMssrc[v62] );
          v63 = &v61[v62];
          v64 = wcsstr(v63, asc_18078E0EC);
          if ( v64 )
          {
            v65 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v85,
                    v63,
                    v64 - v63);
            v9 = v65;
            if ( v65 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6C,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v65);
              LocalFree(v49);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v85);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_78:
              WindowsDeleteString(string);
              string = 0LL;
              goto LABEL_39;
            }
          }
          else
          {
            v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v85,
                    v63,
                    0xFFFFFFFFFFFFFFFFuLL);
            v9 = v66;
            if ( v66 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x70,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v66);
              LocalFree(v49);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v85);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              goto LABEL_78;
            }
          }
        }
      }
      goto LABEL_68;
    }
    v67 = (char *)((char *)L"-tbPinSource" - v54);
    do
    {
      v68 = *(unsigned __int16 *)&v67[(_QWORD)v54];
      v69 = *(unsigned __int16 *)v54 - v68;
      if ( v69 )
        break;
      v54 += 2;
    }
    while ( v68 );
    if ( !v69 && v51 < v50 )
    {
      v70 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v90,
              *(v52 - 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v70;
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C,
          (int)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v70);
        LocalFree(v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v85);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_78;
      }
LABEL_68:
      v50 = pNumArgs;
    }
LABEL_69:
    ++v51;
    ++v52;
  }
  while ( v53 < v50 );
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v45 = v85;
  v46 = v90;
  if ( hstringHeader.Reserved.Reserved1 )
    goto LABEL_80;
LABEL_71:
  if ( v45 || v46 )
  {
LABEL_80:
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)a2 = Reserved1;
    v85 = 0LL;
    v87 = 0LL;
    v86 = 0LL;
    *a3 = v45;
    v90 = 0LL;
    v92 = 0LL;
    v91 = 0LL;
    *v73 = v46;
    if ( v49 )
      LocalFree(v49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v82);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v80);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v79);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v88);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v89);
    return 0LL;
  }
  else
  {
    if ( v49 )
      LocalFree(v49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v82);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v80);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v79);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    v9 = -2147023727;
LABEL_76:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v88);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v89);
    return v9;
  }
}
