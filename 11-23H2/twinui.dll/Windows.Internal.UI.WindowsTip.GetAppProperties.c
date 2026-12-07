/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  HSTRING_HEADER *v28; // rax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, __int64 *); // rdi
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, HSTRING *); // rdi
  int v36; // eax
  PCWSTR StringRawBuffer; // rax
  int v38; // eax
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, __int64 *); // rdi
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, HSTRING *); // rdi
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, HSTRING *); // rdi
  int v52; // eax
  PCWSTR v53; // rax
  int v54; // eax
  const unsigned __int16 *v55; // rax
  const char *v56; // r9
  int v57; // eax
  __int64 v58; // rax
  unsigned __int16 *Reserved1; // rax
  int (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v63; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v64)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v65; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v68; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v69; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v70[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v72; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v74; // [rsp+98h] [rbp-68h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-58h]
  __int64 v77; // [rsp+B0h] [rbp-50h]
  __int64 v78; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v79; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v80; // [rsp+D0h] [rbp-30h]
  __int128 v81; // [rsp+D8h] [rbp-28h]
  __int64 v82; // [rsp+E8h] [rbp-18h]
  _OWORD v83[3]; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v85; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v74 = (unsigned __int16 *)this;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v78 = 0LL;
  v85 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
         v85,
         &v78);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v61 = 0LL;
    v9 = v78;
    v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v78 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
    v11 = v10(v9, 3LL, 1LL, &v61);
    v8 = v11;
    if ( v11 < 0 )
    {
      v14 = 507LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_6:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
      goto LABEL_61;
    }
    v11 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
            v61,
            v12,
            v13);
    v8 = v11;
    if ( v11 < 0 )
    {
      v14 = 508LL;
      goto LABEL_5;
    }
    v63 = 0LL;
    v15 = v61;
    v16 = (*v61)[8];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
    v17 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v16)(v15, &v63);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        511LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
      goto LABEL_6;
    }
    v64 = 0LL;
    v18 = v63;
    v19 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v63 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
    v20 = v19(v18, &v64);
    v8 = v20;
    if ( v20 < 0 )
    {
      v22 = 514LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v20);
LABEL_15:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
      goto LABEL_11;
    }
    v20 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            v64,
            0xFFFFFFFF,
            v21);
    v8 = v20;
    if ( v20 < 0 )
    {
      v22 = 515LL;
      goto LABEL_14;
    }
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v23 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
            v85,
            &v67);
    v8 = v23;
    if ( v23 < 0 )
    {
      v24 = 521LL;
LABEL_20:
      v25 = (unsigned int)v23;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)v25);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
      goto LABEL_15;
    }
    v26 = v67;
    v27 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v67 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
    v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v74);
    v23 = v27(v26, v28[1].Reserved.Reserved1, &v66);
    v8 = v23;
    if ( v23 < 0 )
    {
      v24 = 523LL;
      goto LABEL_20;
    }
    v29 = v63;
    v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v63 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
    v23 = v30(v29, v66, &v65);
    v8 = v23;
    if ( v23 < 0 )
    {
      v24 = 524LL;
      goto LABEL_20;
    }
    v31 = v65;
    if ( !v65 )
    {
      v8 = -2147023728;
      v25 = 2147943568LL;
      v24 = 525LL;
      goto LABEL_21;
    }
    v68 = 0LL;
    v32 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v65 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
    v33 = v32(v31, &v68);
    v8 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        528LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v33);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
      goto LABEL_22;
    }
    v34 = v68;
    v35 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v68 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v36 = v35(v34, &string);
    v8 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        531LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v36);
LABEL_34:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_31;
    }
    v75 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v75,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v38;
    if ( v38 >= 0 )
    {
      v38 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v68 + 72LL))(v68, v70);
      v8 = v38;
      if ( v38 >= 0 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&hstringHeader,
                L"#%02x%02x%02x%02x",
                v70[0],
                v70[1],
                v70[2],
                v70[3]);
        v8 = v40;
        if ( v40 >= 0 )
        {
          v71 = 0LL;
          v41 = v65;
          v42 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v65 + 104LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v71);
          v43 = v42(v41, &v71);
          v8 = v43;
          if ( v43 >= 0 )
          {
            v73 = 0LL;
            v44 = v68;
            v45 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v68 + 64LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
            v46 = v45(v44, &v73);
            v8 = v46;
            if ( v46 >= 0 )
            {
              v47 = v73;
              v48 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v73 + 64LL);
              WindowsDeleteString(0LL);
              v69 = 0LL;
              v49 = v48(v47, &v69);
              v8 = v49;
              if ( v49 >= 0 )
              {
                v50 = v71;
                v51 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v71 + 56LL);
                WindowsDeleteString(0LL);
                v72 = 0LL;
                v52 = v51(v50, &v72);
                v8 = v52;
                if ( v52 >= 0 )
                {
                  v79 = 0LL;
                  v80 = 0LL;
                  v81 = 0LL;
                  v82 = 0LL;
                  memset(v83, 0, sizeof(v83));
                  v53 = WindowsGetStringRawBuffer(v72, 0LL);
                  *(_WORD *)((char *)&v82 + 5) = 1;
                  v54 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v83,
                          (__int64)v53,
                          0xFFFFFFFFFFFFFFFFuLL);
                  if ( v54 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      48LL,
                      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
                      (const char *)(unsigned int)v54);
                  }
                  HIBYTE(v82) = 1;
                  v74 = 0LL;
                  v55 = WindowsGetStringRawBuffer(v69, 0LL);
                  v57 = ShellMRTHelper::MRTHelperBase::ResolvePath(
                          (ShellMRTHelper::MRTHelperBase *)&v79,
                          v55,
                          &v74,
                          v56);
                  v8 = v57;
                  if ( v57 >= 0 )
                  {
                    v58 = v75;
                    v75 = 0LL;
                    v77 = 0LL;
                    v76 = 0LL;
                    *(_QWORD *)a2 = v58;
                    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    *a4 = Reserved1;
                    *a3 = v74;
                    ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v79);
                    WindowsDeleteString(v72);
                    v72 = 0LL;
                    WindowsDeleteString(v69);
                    v69 = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v71);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
                    WindowsDeleteString(string);
                    string = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
                    v8 = 0;
                    goto LABEL_61;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    560LL,
                    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    (const char *)(unsigned int)v57);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v74);
                  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v79);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    553LL,
                    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    (const char *)(unsigned int)v52);
                }
                WindowsDeleteString(v72);
                v72 = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  550LL,
                  (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  (const char *)(unsigned int)v49);
              }
              WindowsDeleteString(v69);
              v69 = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                547LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v46);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              543LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v43);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v71);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            540LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v40);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_38;
      }
      v39 = 537LL;
    }
    else
    {
      v39 = 534LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v39,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v38);
LABEL_38:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    504LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_61:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v78);
  return v8;
}
