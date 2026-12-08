/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::_)(Windows::ApplicationModel::DataTransfer::IDataProviderRequest__)_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v3; // rbx
  __int64 *v6; // r12
  int StringWithSourceTitle; // r14d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(unsigned __int16 *, int *, const WCHAR **); // rbx
  unsigned __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID); // rdi
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  unsigned int v18; // edx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, PVOID); // rdi
  HSTRING_HEADER *v24; // rax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // r14
  __int64 *v27; // rdi
  unsigned __int16 *v28; // rbx
  __int64 v29; // rax
  __int64 (__fastcall *v30)(unsigned __int16 *, __int64); // rdi
  __int64 *v31; // rax
  volatile int *v32; // rdx
  __int64 v33; // rdi
  __int64 v34; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 (__fastcall *v38)(__int64, __int64, __int64); // r14
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 (__fastcall *v41)(__int64, __int64, __int64); // r14
  __int64 v42; // rbx
  unsigned __int16 *v43; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v44; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v45; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v48; // [rsp+60h] [rbp-A0h] BYREF
  int v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v51; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v54; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v59; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 v60[256]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v45 = (unsigned __int16 *)a2;
  v54 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = (__int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
  {
    goto LABEL_39;
  }
  v47 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            v58,
                            (__int64 *)&v47);
  if ( StringWithSourceTitle < 0 )
  {
    goto LABEL_38;
  }
  v8 = (__int64)v47;
  v46 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*v47 + 56);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
  StringWithSourceTitle = v9(v8, &v46);
  if ( StringWithSourceTitle >= 0 )
  {
    v10 = *(_QWORD *)a2;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v11 = *(__int64 (__fastcall **)(unsigned __int16 *, int *, const WCHAR **))(v10 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
    v12 = -1LL;
    v52 = -1LL;
    v53 = -1LL;
    StringWithSourceTitle = v11(v45, &v49, &v51);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_36:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
      goto LABEL_37;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xAB8u,
           v13,
           (const unsigned __int16 **)&v45,
           &v44) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)&hstringHeader,
                                (__int64)v45,
                                v44);
    }
    if ( StringWithSourceTitle < 0
      || (v14 = v46,
          v15 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v46 + 56LL),
          v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)&hstringHeader),
          StringWithSourceTitle = v15(v14, v16[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_36;
    }
    memset(&v55, 0, sizeof(v55));
    if ( (v49 & 0xFFFFFFFD) != 0 )
    {
      switch ( v49 )
      {
        case 1:
          v18 = 2783;
          break;
        case 3:
          v18 = 2781;
          break;
        case 4:
          v18 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v18,
              v17,
              (const unsigned __int16 **)&v45,
              &v44) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v22 = v46;
          v23 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v46 + 72LL);
          v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)&v55);
          StringWithSourceTitle = v23(v22, v24[1].Reserved.Reserved1);
        }
        goto LABEL_26;
      }
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v55,
              (__int64)v45,
              v44);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(v49, v51, *((HWND *)this + 10), 0, 0xADCu, v60);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
        if ( StringWithSourceTitle >= 0 )
        {
          v25 = v46;
          v45 = 0LL;
          v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 96LL);
          v27 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v45,
                              &v50);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
          StringWithSourceTitle = v26(v25, v27);
          if ( StringWithSourceTitle >= 0 )
          {
            v28 = v45;
            v29 = *(_QWORD *)v45;
            v56 = 0LL;
            v30 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64))(v29 + 104);
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L".png", 5u, 4u);
            StringWithSourceTitle = v30(v28, v56);
            if ( StringWithSourceTitle >= 0 )
            {
              v31 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest____::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___((__int64 *)&v48);
              v33 = *v31;
              *v31 = 0LL;
              v34 = (__int64)v48;
              v50 = v33;
              if ( v48 )
              {
                v48 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  v34,
                  v32);
              }
              if ( v33 )
              {
                v36 = (__int64)v47;
                v37 = *v47;
                v56 = 0LL;
                v38 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v37 + 120);
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = v38(v36, v56, v33);
                if ( StringWithSourceTitle >= 0 )
                {
                  v39 = (__int64)v47;
                  v40 = *v47;
                  v56 = 0LL;
                  v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v40 + 120);
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = v41(v39, v56, v33);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v42 = (__int64)v47;
                    if ( (__int64 *)*v6 != v47 )
                    {
                      v48 = v47;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v48);
                      v48 = (__int64 *)*v6;
                      *v6 = v42;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        }
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
      *(_QWORD *)&v55.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v55.Reserved.Reserved2[16] = -1LL;
      do
      {
        ++v12;
      }
      while ( v60[v12] );
      v19 = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v60, v12, (__int64)v43, (char **)&v55);
    }
    StringWithSourceTitle = v19;
    goto LABEL_24;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
  v3 = v54;
LABEL_38:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_39:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 3);
    StringWithSourceTitle = 0;
    *v3 = (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)*v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return (unsigned int)StringWithSourceTitle;
}
