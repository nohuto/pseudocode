/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803ACC00
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B046C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E040 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802A84B8 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803A9EE0 (--$GetActivationFactory@V-$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@Windo.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803A9F68 (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803AA3A0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x1803AAE3C (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B0318 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::GetAppProperties(
        Windows::Internal::UI::WindowsTip *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v11; // eax
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rdx
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, PVOID, __int64 *); // rdi
  unsigned int v28; // r8d
  HSTRING_HEADER *v29; // rax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, __int64 *); // rdi
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64 *); // rdi
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, HSTRING *); // rdi
  int v37; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64 *); // rdi
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, __int64 *); // rdi
  int v48; // eax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, HSTRING *); // rdi
  int v51; // eax
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, HSTRING *); // rdi
  int v54; // eax
  PCWSTR v55; // rax
  __int64 v56; // r9
  int v57; // eax
  const unsigned __int16 *v58; // rax
  int v59; // eax
  __int64 v60; // rax
  unsigned __int16 *Reserved1; // rax
  int (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v65; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v66)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v68; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v71; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v72[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v73; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v74; // [rsp+88h] [rbp-78h] BYREF
  __int64 v75; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v76; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-58h]
  __int64 v79; // [rsp+B0h] [rbp-50h]
  __int64 v80; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v81; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-30h]
  __int128 v83; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E8h] [rbp-18h]
  _OWORD v85[3]; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v87; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v76 = (unsigned __int16 *)this;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v80 = 0LL;
  v87 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
         v87,
         &v80);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v63 = 0LL;
    v9 = v80;
    v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v80 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
    v11 = v10(v9, 3LL, 1LL, &v63);
    v8 = v11;
    if ( v11 < 0 )
    {
      v14 = 507LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_6:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
      goto LABEL_61;
    }
    v11 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
            v63,
            v12,
            v13);
    v8 = v11;
    if ( v11 < 0 )
    {
      v14 = 508LL;
      goto LABEL_5;
    }
    v65 = 0LL;
    v15 = v63;
    v16 = (*v63)[8];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
    v17 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v16)(v15, &v65);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
      goto LABEL_6;
    }
    v66 = 0LL;
    v18 = v65;
    v19 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v65 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
    v20 = v19(v18, &v66);
    v8 = v20;
    if ( v20 < 0 )
    {
      v22 = 514LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v20);
LABEL_15:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
      goto LABEL_11;
    }
    v20 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            v66,
            0xFFFFFFFF,
            v21);
    v8 = v20;
    if ( v20 < 0 )
    {
      v22 = 515LL;
      goto LABEL_14;
    }
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    v87 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v23 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
            v87,
            &v69);
    v8 = v23;
    if ( v23 < 0 )
    {
      v24 = 521LL;
LABEL_20:
      v25 = (unsigned int)v23;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)v25);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
      goto LABEL_15;
    }
    v26 = v69;
    v27 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v69 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v76, v28);
    v23 = v27(v26, v29[1].Reserved.Reserved1, &v68);
    v8 = v23;
    if ( v23 < 0 )
    {
      v24 = 523LL;
      goto LABEL_20;
    }
    v30 = v65;
    v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v65 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
    v23 = v31(v30, v68, &v67);
    v8 = v23;
    if ( v23 < 0 )
    {
      v24 = 524LL;
      goto LABEL_20;
    }
    v32 = v67;
    if ( !v67 )
    {
      v8 = -2147023728;
      v25 = 2147943568LL;
      v24 = 525LL;
      goto LABEL_21;
    }
    v70 = 0LL;
    v33 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
    v34 = v33(v32, &v70);
    v8 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x210,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v34);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
      goto LABEL_22;
    }
    v35 = v70;
    v36 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v70 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v37 = v36(v35, &string);
    v8 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x213,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v37);
LABEL_34:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_31;
    }
    v77 = 0LL;
    v78 = 0LL;
    v79 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v77,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL,
            v39);
    v8 = v40;
    if ( v40 >= 0 )
    {
      v40 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v70 + 72LL))(v70, v72);
      v8 = v40;
      if ( v40 >= 0 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v42 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&hstringHeader,
                L"#%02x%02x%02x%02x",
                v72[0],
                v72[1],
                v72[2],
                v72[3]);
        v8 = v42;
        if ( v42 >= 0 )
        {
          v73 = 0LL;
          v43 = v67;
          v44 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 104LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
          v45 = v44(v43, &v73);
          v8 = v45;
          if ( v45 >= 0 )
          {
            v75 = 0LL;
            v46 = v70;
            v47 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v70 + 64LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
            v48 = v47(v46, &v75);
            v8 = v48;
            if ( v48 >= 0 )
            {
              v49 = v75;
              v50 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v75 + 64LL);
              WindowsDeleteString(0LL);
              v71 = 0LL;
              v51 = v50(v49, &v71);
              v8 = v51;
              if ( v51 >= 0 )
              {
                v52 = v73;
                v53 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v73 + 56LL);
                WindowsDeleteString(0LL);
                v74 = 0LL;
                v54 = v53(v52, &v74);
                v8 = v54;
                if ( v54 >= 0 )
                {
                  v81 = 0LL;
                  v82 = 0LL;
                  v83 = 0LL;
                  v84 = 0LL;
                  memset(v85, 0, sizeof(v85));
                  v55 = WindowsGetStringRawBuffer(v74, 0LL);
                  *(_WORD *)((char *)&v84 + 5) = 1;
                  v57 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v85,
                          (__int64)v55,
                          0xFFFFFFFFFFFFFFFFuLL,
                          v56);
                  if ( v57 < 0 )
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x30,
                      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
                      (const char *)(unsigned int)v57);
                  HIBYTE(v84) = 1;
                  v76 = 0LL;
                  v58 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v71, 0LL);
                  v59 = ShellMRTHelper::MRTHelperBase::ResolvePath((ShellMRTHelper::MRTHelperBase *)&v81, v58, &v76);
                  v8 = v59;
                  if ( v59 >= 0 )
                  {
                    v60 = v77;
                    v77 = 0LL;
                    v79 = 0LL;
                    v78 = 0LL;
                    *(_QWORD *)a2 = v60;
                    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    *a4 = Reserved1;
                    *a3 = v76;
                    ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v81);
                    WindowsDeleteString(v74);
                    v74 = 0LL;
                    WindowsDeleteString(v71);
                    v71 = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
                    WindowsDeleteString(string);
                    string = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v69);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
                    v8 = 0;
                    goto LABEL_61;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x230,
                    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    (const char *)(unsigned int)v59);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v76);
                  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v81);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x229,
                    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    (const char *)(unsigned int)v54);
                }
                WindowsDeleteString(v74);
                v74 = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x226,
                  (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  (const char *)(unsigned int)v51);
              }
              WindowsDeleteString(v71);
              v71 = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x223,
                (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v48);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21F,
              (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v45);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21C,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v42);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_38;
      }
      v41 = 537LL;
    }
    else
    {
      v41 = 534LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v40);
LABEL_38:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F8,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_61:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
  return v8;
}
