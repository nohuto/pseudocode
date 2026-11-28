/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803AFA10
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B3C64 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180290C9C (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ACE00 (--$GetActivationFactory@V-$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@Windo.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ACE88 (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803AD2F8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x1803ADCA4 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B3AEC (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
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
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, PVOID, __int64 *); // rdi
  unsigned int v28; // r8d
  HSTRING_HEADER *v29; // rax
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, __int64 *); // rdi
  int v36; // eax
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, HSTRING *); // rdi
  int v39; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  int v41; // eax
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, __int64 *); // rdi
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, HSTRING *); // rdi
  int v52; // eax
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, HSTRING *); // rdi
  int v55; // eax
  const unsigned __int16 *v56; // rax
  int v57; // eax
  const unsigned __int16 *v58; // rax
  int v59; // eax
  PVOID Reserved1; // rax
  unsigned __int16 *v61; // rax
  unsigned __int16 *v62; // rax
  _BYTE v64[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v65; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+50h] [rbp-B0h] BYREF
  int (__fastcall ***v69)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v70; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v71; // [rsp+68h] [rbp-98h] BYREF
  __int64 v72; // [rsp+70h] [rbp-90h] BYREF
  __int64 v73; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  __int64 v75; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall ***v76)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-70h] BYREF
  __int64 v77; // [rsp+98h] [rbp-68h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v79; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v80; // [rsp+B0h] [rbp-50h]
  __int128 v81; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-30h]
  __int128 v83; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E8h] [rbp-18h]
  _OWORD v85[3]; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v87; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v65 = (unsigned __int16 *)this;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v78 = 0LL;
  v87 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
         v87,
         &v78);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v69 = 0LL;
    v9 = v78;
    v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v78 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
    v11 = v10(v9, 3LL, 1LL, &v69);
    v8 = v11;
    if ( v11 < 0 )
    {
      v14 = 507LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_60:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
      goto LABEL_61;
    }
    v11 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
            v69,
            v12,
            v13);
    v8 = v11;
    if ( v11 < 0 )
    {
      v14 = 508LL;
      goto LABEL_7;
    }
    v68 = 0LL;
    v15 = v69;
    v16 = (*v69)[8];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
    v17 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v16)(v15, &v68);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_59:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
      goto LABEL_60;
    }
    v76 = 0LL;
    v18 = v68;
    v19 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v68 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v76);
    v20 = v19(v18, &v76);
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
LABEL_58:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v76);
      goto LABEL_59;
    }
    v20 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            v76,
            0xFFFFFFFF,
            v21);
    v8 = v20;
    if ( v20 < 0 )
    {
      v22 = 515LL;
      goto LABEL_14;
    }
    v67 = 0LL;
    v75 = 0LL;
    v77 = 0LL;
    v87 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v23 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
            v87,
            &v77);
    v8 = v23;
    if ( v23 < 0 )
    {
      v24 = (unsigned int)v23;
      v25 = 521LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)v24);
LABEL_57:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v77);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
      goto LABEL_58;
    }
    v26 = v77;
    v27 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v77 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v65, v28);
    v30 = v27(v26, v29[1].Reserved.Reserved1, &v75);
    v8 = v30;
    if ( v30 < 0 )
    {
      v24 = (unsigned int)v30;
      v25 = 523LL;
      goto LABEL_23;
    }
    v31 = v68;
    v32 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v68 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
    v33 = v32(v31, v75, &v67);
    v8 = v33;
    if ( v33 < 0 )
    {
      v24 = (unsigned int)v33;
      v25 = 524LL;
      goto LABEL_23;
    }
    v34 = v67;
    if ( !v67 )
    {
      v8 = -2147023728;
      v24 = 2147943568LL;
      v25 = 525LL;
      goto LABEL_23;
    }
    v66 = 0LL;
    v35 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
    v36 = v35(v34, &v66);
    v8 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x210,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v36);
LABEL_56:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
      goto LABEL_57;
    }
    v37 = v66;
    v38 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v66 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v39 = v38(v37, &string);
    v8 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x213,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v39);
LABEL_55:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_56;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v41 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&hstringHeader,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v41;
    if ( v41 >= 0 )
    {
      v41 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v66 + 72LL))(v66, v64);
      v8 = v41;
      if ( v41 >= 0 )
      {
        v79 = 0LL;
        v80 = 0uLL;
        v43 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v79,
                L"#%02x%02x%02x%02x",
                v64[0],
                v64[1],
                v64[2],
                v64[3]);
        v8 = v43;
        if ( v43 >= 0 )
        {
          v73 = 0LL;
          v44 = v67;
          v45 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 104LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
          v46 = v45(v44, &v73);
          v8 = v46;
          if ( v46 >= 0 )
          {
            v72 = 0LL;
            v47 = v66;
            v48 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v66 + 64LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v72);
            v49 = v48(v47, &v72);
            v8 = v49;
            if ( v49 >= 0 )
            {
              v50 = v72;
              v51 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v72 + 64LL);
              WindowsDeleteString(0LL);
              v71 = 0LL;
              v52 = v51(v50, &v71);
              v8 = v52;
              if ( v52 >= 0 )
              {
                v53 = v73;
                v54 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v73 + 56LL);
                WindowsDeleteString(0LL);
                v70 = 0LL;
                v55 = v54(v53, &v70);
                v8 = v55;
                if ( v55 >= 0 )
                {
                  v81 = 0LL;
                  v82 = 0LL;
                  v83 = 0LL;
                  v84 = 0LL;
                  memset(v85, 0, sizeof(v85));
                  v56 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v70, 0LL);
                  *(_WORD *)((char *)&v84 + 5) = 1;
                  v57 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v85,
                          v56,
                          0xFFFFFFFFFFFFFFFFuLL);
                  if ( v57 < 0 )
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x30,
                      (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
                      (const char *)(unsigned int)v57);
                  HIBYTE(v84) = 1;
                  v65 = 0LL;
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                    (void **)&v65,
                    0LL);
                  v58 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v71, 0LL);
                  v59 = ShellMRTHelper::MRTHelperBase::ResolvePath((ShellMRTHelper::MRTHelperBase *)&v81, v58, &v65);
                  v8 = v59;
                  if ( v59 >= 0 )
                  {
                    Reserved1 = hstringHeader.Reserved.Reserved1;
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    *(_QWORD *)a2 = Reserved1;
                    v61 = v79;
                    v79 = 0LL;
                    v80 = 0uLL;
                    *a4 = v61;
                    v62 = v65;
                    v65 = 0LL;
                    *a3 = v62;
                    v8 = 0;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x230,
                      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                      (const char *)(unsigned int)v59);
                  }
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v65);
                  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v81);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x229,
                    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    (const char *)(unsigned int)v55);
                }
                WindowsDeleteString(v70);
                v70 = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x226,
                  (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  (const char *)(unsigned int)v52);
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
                (const char *)(unsigned int)v49);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v72);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21F,
              (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v46);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21C,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v43);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v79);
        goto LABEL_54;
      }
      v42 = 537LL;
    }
    else
    {
      v42 = 534LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v41);
LABEL_54:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F8,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_61:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v78);
  return v8;
}
