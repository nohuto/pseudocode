/*
 * XREFs of ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z
 *     ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIHtmlFormatHelperStatics@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIHtmlFormatHelperStatics@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShellConstructMessageStringW
 */

__int64 __fastcall MakeTileShareDataPackage(
        struct IShellItem *a1,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a2)
{
  unsigned __int16 *v4; // rdi
  int ApplicationURL; // ebx
  __int64 *v6; // rax
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v7; // rbx
  __int64 (__fastcall *v8)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, __int64 *); // rsi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID); // rsi
  unsigned __int16 *v13; // r14
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID); // rsi
  signed int Error; // eax
  unsigned __int16 *v17; // r14
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v18; // rbx
  __int64 (__fastcall *v19)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, PVOID); // rsi
  signed int v20; // eax
  const unsigned __int16 *v21; // rdx
  __int64 *v22; // rax
  HSTRING v23; // rbx
  __int64 (__fastcall *v24)(HSTRING, PVOID, __int64 *); // rsi
  PWSTR v25; // r14
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, PVOID, HSTRING *); // rsi
  HSTRING_HEADER *v28; // rax
  struct IShellItemVtbl *v29; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int ScaleFactorForPart; // eax
  HSTRING v32; // rbx
  __int64 (__fastcall *v33)(HSTRING, unsigned __int16 *, __int64, __int64 *); // rsi
  __int64 *v34; // rbx
  __int64 v35; // rdx
  const unsigned __int16 *v36; // rdx
  __int64 *v37; // rax
  PWSTR v38; // rbx
  __int64 (__fastcall *v39)(PWSTR, __int64, __int64 *); // rsi
  unsigned __int16 *v41; // [rsp+30h] [rbp-69h] BYREF
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  __int64 v43; // [rsp+40h] [rbp-59h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v44; // [rsp+48h] [rbp-51h] BYREF
  __int64 v45; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  __int64 v47; // [rsp+60h] [rbp-39h] BYREF
  PWSTR v48; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int16 *v49; // [rsp+70h] [rbp-29h] BYREF
  __int64 v50; // [rsp+78h] [rbp-21h] BYREF
  __int64 v51[2]; // [rsp+80h] [rbp-19h] BYREF
  HSTRING_HEADER v52; // [rsp+90h] [rbp-9h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+Fh]

  *a2 = 0LL;
  v41 = 0LL;
  v51[0] = 0LL;
  v4 = 0LL;
  ApplicationURL = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                     (__int64)v51,
                     a1,
                     1u,
                     (__int64)&PKEY_AppUserModel_PackageFamilyName,
                     1u);
  if ( ApplicationURL >= 0 )
  {
    CoTaskMemFree(0LL);
    *(_DWORD *)&v52.Reserved.Reserved2[16] = 17;
    *(_OWORD *)&v52.Reserved.Reserved1 = PKEY_AppUserModel_PackageFamilyName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v51, (__int128 *)&v52, &v41);
    v49 = 0LL;
    CoTaskMemFree(0LL);
    v4 = v41;
    ApplicationURL = GetApplicationURL((__int64)v41, (__int64)&v49);
    if ( ApplicationURL >= 0 )
    {
      v44 = 0LL;
      v6 = (__int64 *)Windows::Internal::StringReference::StringReference(
                        (HSTRING *)&v52,
                        L"Windows.ApplicationModel.DataTransfer.DataPackage");
      ApplicationURL = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                         *v6,
                         (__int64 *)&v44);
      if ( ApplicationURL >= 0 )
      {
        v7 = v44;
        v47 = 0LL;
        v8 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, __int64 *))(*(_QWORD *)v44 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
        ApplicationURL = v8(v7, &v47);
        if ( ApplicationURL >= 0 )
        {
          lpVtbl = a1->lpVtbl;
          pv = 0LL;
          GetDisplayName = lpVtbl->GetDisplayName;
          CoTaskMemFree(0LL);
          ApplicationURL = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))GetDisplayName)(a1, 0LL, &pv);
          if ( ApplicationURL >= 0 )
          {
            v11 = v47;
            v12 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v47 + 56LL);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v52,
              (const unsigned __int16 *)pv);
            ApplicationURL = v12(v11, v52.Reserved.Reserved1);
            if ( ApplicationURL >= 0 )
            {
              v13 = ShellConstructMessageStringW((HINSTANCE)&_ImageBase, (const WCHAR *)0x2573, pv);
              LocalFree(0LL);
              v41 = v13;
              if ( v13 )
              {
                v14 = v47;
                v15 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v47 + 72LL);
                Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v52, v13);
                Error = v15(v14, v52.Reserved.Reserved1);
              }
              else
              {
                Error = ResultFromKnownLastError();
              }
              ApplicationURL = Error;
              CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&v41);
              if ( ApplicationURL >= 0 )
              {
                v17 = ShellConstructMessageStringW((HINSTANCE)&_ImageBase, (const WCHAR *)0x2574, pv, v49);
                LocalFree(0LL);
                v41 = v17;
                if ( v17 )
                {
                  v18 = v44;
                  v19 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, PVOID))(*(_QWORD *)v44 + 128LL);
                  Windows::Internal::StringReference::_ConstructorHelper(
                    (Windows::Internal::StringReference *)&v52,
                    v17);
                  v20 = v19(v18, v52.Reserved.Reserved1);
                }
                else
                {
                  v20 = ResultFromKnownLastError();
                }
                ApplicationURL = v20;
                CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&v41);
                if ( ApplicationURL >= 0 )
                {
                  string = 0LL;
                  v22 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                     (HSTRING *)&v52,
                                     (const unsigned __int16 (*)[23])v21);
                  ApplicationURL = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                                     *v22,
                                     (__int64 *)&string);
                  if ( ApplicationURL >= 0 )
                  {
                    v23 = string;
                    v43 = 0LL;
                    v24 = *(__int64 (__fastcall **)(HSTRING, PVOID, __int64 *))(*(_QWORD *)string + 48LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                    Windows::Internal::StringReference::_ConstructorHelper(
                      (Windows::Internal::StringReference *)&v52,
                      v49);
                    ApplicationURL = v24(v23, v52.Reserved.Reserved1, &v43);
                    if ( ApplicationURL >= 0 )
                    {
                      ApplicationURL = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, __int64))(*(_QWORD *)v44 + 136LL))(
                                         v44,
                                         v43);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                  if ( ApplicationURL >= 0 )
                  {
                    v25 = ShellConstructMessageStringW((HINSTANCE)&_ImageBase, (const WCHAR *)0x2575, v49, pv);
                    LocalFree(0LL);
                    v48 = v25;
                    if ( v25 && *v25 || (ApplicationURL = ResultFromKnownLastError(), ApplicationURL >= 0) )
                    {
                      v45 = 0LL;
                      v53 = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &v52,
                        L"Windows.ApplicationModel.DataTransfer.HtmlFormatHelper",
                        0x37u,
                        0x36u);
                      ApplicationURL = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IHtmlFormatHelperStatics>>(
                                         v53,
                                         &v45);
                      if ( ApplicationURL >= 0 )
                      {
                        v26 = v45;
                        v27 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v45 + 56LL);
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v41 = v25;
                        v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&v41);
                        ApplicationURL = v27(v26, v28[1].Reserved.Reserved1, &string);
                        if ( ApplicationURL >= 0 )
                        {
                          ApplicationURL = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, HSTRING))(*(_QWORD *)v44 + 144LL))(
                                             v44,
                                             string);
                        }
                        WindowsDeleteString(string);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
                    }
                    CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&v48);
                    if ( ApplicationURL >= 0 )
                    {
                      v29 = a1->lpVtbl;
                      string = 0LL;
                      QueryInterface = v29->QueryInterface;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                      ApplicationURL = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, HSTRING *))QueryInterface)(
                                         a1,
                                         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                                         &string);
                      if ( ApplicationURL >= 0 )
                      {
                        v45 = 0LL;
                        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
                        v32 = string;
                        if ( ScaleFactorForPart < 100 )
                        {
                          ScaleFactorForPart = 100;
                        }
                        LODWORD(v41) = (int)(float)((float)((float)ScaleFactorForPart * 30.0) / 100.0);
                        HIDWORD(v41) = (_DWORD)v41;
                        v33 = *(__int64 (__fastcall **)(HSTRING, unsigned __int16 *, __int64, __int64 *))(*(_QWORD *)string + 32LL);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
                        ApplicationURL = v33(v32, v41, 9LL, &v45);
                        if ( ApplicationURL >= 0 )
                        {
                          v41 = 0LL;
                          v34 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                              (__int64)&v41,
                                              &v48);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v34);
                          ApplicationURL = GetStreamFromSharedBitmap(v45, v35, &v43);
                          if ( ApplicationURL >= 0 )
                          {
                            v50 = 0LL;
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
                            ApplicationURL = CreateRandomAccessStreamOverStream(
                                               (__int64)v41,
                                               0LL,
                                               (__int64)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                               (__int64)&v50);
                            if ( ApplicationURL >= 0 )
                            {
                              v48 = 0LL;
                              v37 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                                 (HSTRING *)&v52,
                                                 (const unsigned __int16 (*)[52])v36);
                              ApplicationURL = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                                 *v37,
                                                 (__int64 *)&v48);
                              if ( ApplicationURL >= 0 )
                              {
                                v38 = v48;
                                v43 = 0LL;
                                v39 = *(__int64 (__fastcall **)(PWSTR, __int64, __int64 *))(*(_QWORD *)v48 + 64LL);
                                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                                ApplicationURL = v39(v38, v50, &v43);
                                if ( ApplicationURL >= 0 )
                                {
                                  ApplicationURL = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v47 + 88LL))(
                                                     v47,
                                                     v43);
                                }
                                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                              }
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
                            }
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
                          }
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v41);
                        }
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                      if ( ApplicationURL >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
                        ApplicationURL = 0;
                        *a2 = v44;
                      }
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    }
    CoTaskMemFree(v49);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v51);
  CoTaskMemFree(v4);
  return (unsigned int)ApplicationURL;
}
