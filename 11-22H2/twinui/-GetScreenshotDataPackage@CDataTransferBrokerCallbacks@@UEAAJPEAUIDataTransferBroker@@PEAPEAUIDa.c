/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803757C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180155850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801B1360 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180373EAC (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::_)(Windows::ApplicationModel::DataTransfer::IDataProviderRequest__)_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___ @ 0x180374084 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180374084.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803780F0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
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
  __int64 (__fastcall *v11)(unsigned __int16 *, unsigned int *, __int64 *); // rbx
  unsigned __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID); // rdi
  HSTRING_HEADER *v17; // rax
  __int64 v18; // r8
  unsigned int v19; // edx
  __int64 v20; // r9
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, PVOID); // rdi
  HSTRING_HEADER *v26; // rax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 *); // r14
  __int64 *v29; // rdi
  unsigned __int16 *v30; // rbx
  __int64 v31; // rax
  __int64 (__fastcall *v32)(unsigned __int16 *, __int64); // rdi
  __int64 *v33; // rax
  volatile int *v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 (__fastcall *v40)(__int64, __int64, __int64); // r14
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 (__fastcall *v43)(__int64, __int64, __int64); // r14
  __int64 v44; // rbx
  unsigned __int16 *v45; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v46; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v47; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v49; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v50; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v56; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v57; // [rsp+98h] [rbp-68h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v61; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 v62[256]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v47 = (unsigned __int16 *)a2;
  v56 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = (__int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
    goto LABEL_39;
  v49 = 0LL;
  v60 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            v60,
                            (__int64 *)&v49);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_38;
  v8 = (__int64)v49;
  v48 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*v49 + 56);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  StringWithSourceTitle = v9(v8, &v48);
  if ( StringWithSourceTitle >= 0 )
  {
    v10 = *(_QWORD *)a2;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v11 = *(__int64 (__fastcall **)(unsigned __int16 *, unsigned int *, __int64 *))(v10 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    v12 = -1LL;
    v54 = -1LL;
    v55 = -1LL;
    StringWithSourceTitle = v11(v47, &v51, &v53);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_36:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      goto LABEL_37;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xAB8u,
           v13,
           (const unsigned __int16 **)&v47,
           &v46) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)&hstringHeader,
                                (__int64)v47,
                                v46,
                                v14);
    }
    if ( StringWithSourceTitle < 0
      || (v15 = v48,
          v16 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v48 + 56LL),
          v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)&hstringHeader),
          StringWithSourceTitle = v16(v15, v17[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_36;
    }
    memset(&v57, 0, sizeof(v57));
    if ( (v51 & 0xFFFFFFFD) != 0 )
    {
      switch ( v51 )
      {
        case 1u:
          v19 = 2783;
          break;
        case 3u:
          v19 = 2781;
          break;
        case 4u:
          v19 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v19,
              v18,
              (const unsigned __int16 **)&v47,
              &v46) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v24 = v48;
          v25 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v48 + 72LL);
          v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v61, (const WCHAR **)&v57);
          StringWithSourceTitle = v25(v24, v26[1].Reserved.Reserved1);
        }
        goto LABEL_26;
      }
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v57,
              (__int64)v47,
              v46,
              v20);
    }
    else
    {
      LODWORD(v45) = 2780;
      StringWithSourceTitle = GenerateStringWithSourceTitle(v51, v53, *((_QWORD *)this + 10), 0LL);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
        if ( StringWithSourceTitle >= 0 )
        {
          v27 = v48;
          v47 = 0LL;
          v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v48 + 96LL);
          v29 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v47,
                              &v52);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
          StringWithSourceTitle = v28(v27, v29);
          if ( StringWithSourceTitle >= 0 )
          {
            v30 = v47;
            v31 = *(_QWORD *)v47;
            v58 = 0LL;
            v32 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64))(v31 + 104);
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L".png", 5u, 4u);
            StringWithSourceTitle = v32(v30, v58);
            if ( StringWithSourceTitle >= 0 )
            {
              v33 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest____::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___((__int64 *)&v50);
              v35 = *v33;
              *v33 = 0LL;
              v36 = (__int64)v50;
              v52 = v35;
              if ( v50 )
              {
                v50 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  v36,
                  v34);
              }
              if ( v35 )
              {
                v38 = (__int64)v49;
                v39 = *v49;
                v58 = 0LL;
                v40 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v39 + 120);
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = v40(v38, v58, v35);
                if ( StringWithSourceTitle >= 0 )
                {
                  v41 = (__int64)v49;
                  v42 = *v49;
                  v58 = 0LL;
                  v43 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v42 + 120);
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = v43(v41, v58, v35);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v44 = (__int64)v49;
                    if ( (__int64 *)*v6 != v49 )
                    {
                      v50 = v49;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v50);
                      v50 = (__int64 *)*v6;
                      *v6 = v44;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        }
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
      *(_QWORD *)&v57.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v57.Reserved.Reserved2[16] = -1LL;
      do
        ++v12;
      while ( v62[v12] );
      v21 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, v62, v12, (__int64)v45, (unsigned __int16 **)&v57);
    }
    StringWithSourceTitle = v21;
    goto LABEL_24;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  v3 = v56;
LABEL_38:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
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
