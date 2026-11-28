/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803D5AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x180330BA8 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x180331F74 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x180332668 (--1CPickerParameters@@QEAA@XZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18033394C (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x180335384 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18033607C (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x1803CF850 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1803CFA0C (--$CreateRefCountedObj@VCCallerInformation@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInfo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803D6824 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1803D8514 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::PickFolder(
        struct IShellItem **this,
        __int64 a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Storage::IStorageFolder **a5)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // r15
  __int64 v11; // rax
  int v12; // esi
  __int64 v13; // rdi
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // r14
  __int64 *v18; // rsi
  __int64 v19; // r14
  __int64 *v20; // rsi
  int v21; // r8d
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem *v25; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-B8h]
  _BYTE *v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28[3]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[192]; // [rsp+70h] [rbp-90h] BYREF

  v26 = a2;
  LOBYTE(a2) = 1;
  *a5 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    a2);
  v8 = Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&v23);
  v9 = 0LL;
  v10 = (__int64 *)(this + 12);
  if ( &v24 != v8 )
  {
    v9 = *v8;
    *v8 = 0LL;
  }
  v11 = *v10;
  *v10 = v9;
  v24 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( *v10 && (CreateRefCountedObj<CCallerInformation,>(&v23), (v13 = v23) != 0) )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a4, 0LL);
    v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
    v12 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v13 + 8), v15, StringRawBuffer);
    if ( v12 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v29);
      v12 = CStorageLibraryUI::s_InitializePickerParams(this[3], (struct CPickerParameters *)v29);
      if ( v12 >= 0 )
      {
        CreateRefCountedObj<CCallerInformation,>(&v23);
        v16 = v23;
        if ( v23 )
        {
          CCallerInformation::CopyTo((const unsigned __int16 **)(v13 + 8), (unsigned __int16 **)(v23 + 8));
          v17 = *v10;
          v24 = 0LL;
          v18 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v24, &v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
          v28[0] = v16;
          v27 = v29;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v28);
          v12 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___(
                  v17,
                  (__int64)&v27,
                  v18);
          if ( v28[0] )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28[0] + 16LL))(v28[0]);
          if ( v12 >= 0 )
          {
            v19 = v24;
            v25 = 0LL;
            v23 = 0LL;
            v20 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v23, &v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
            v12 = CFilePickerInvoker::ShowAndPickSingle(v19, (HWND)v26, v21, &v25, v20);
            if ( v12 >= 0 && v25 )
            {
              LODWORD(v27) = 0;
              v28[0] = 0LL;
              v28[1] = (__int64)GetCurrentProcess();
              v28[2] = 0LL;
              CreateStorageItemFromShellItem(
                v25,
                (const struct STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS *)&v27,
                &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                (void **)a5);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*v10 + 40));
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        else
        {
          v12 = -2147024882;
        }
      }
      CPickerParameters::~CPickerParameters((CPickerParameters *)v29);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return (unsigned int)v12;
}
