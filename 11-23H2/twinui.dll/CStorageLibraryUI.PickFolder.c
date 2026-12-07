/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ
 *     ??0CPickerParameters@@QEAA@XZ
 *     ??1CPickerParameters@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___
 */

__int64 __fastcall CStorageLibraryUI::PickFolder(
        struct IShellItem **this,
        int a2,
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
  HWND v19; // r14
  __int64 v20; // r12
  __int64 *v21; // rsi
  int v22; // r8d
  __int64 v23; // rcx
  unsigned __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  GUID *v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29[4]; // [rsp+50h] [rbp-B0h] BYREF
  GUID v30[12]; // [rsp+70h] [rbp-90h] BYREF

  LODWORD(v26) = a2;
  *a5 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    (int *)a4);
  v8 = Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&v25);
  v9 = 0LL;
  v10 = (__int64 *)(this + 12);
  if ( &v27 != v8 )
  {
    v9 = *v8;
    *v8 = 0LL;
  }
  v11 = *v10;
  *v10 = v9;
  v27 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  if ( *v10 )
  {
    CreateRefCountedObj<CCallerInformation,>((__int64 *)&v25);
    v13 = v25;
    if ( v25 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a4, 0LL);
      v15 = WindowsGetStringRawBuffer(a3, 0LL);
      v12 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v13 + 8), v15, StringRawBuffer);
      if ( v12 >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v30);
        v12 = CStorageLibraryUI::s_InitializePickerParams(this[3], v30);
        if ( v12 >= 0 )
        {
          CreateRefCountedObj<CCallerInformation,>((__int64 *)&v25);
          v16 = v25;
          if ( v25 )
          {
            CCallerInformation::CopyTo(
              (const unsigned __int16 **)(v13 + 8),
              (char **)((v25 + 8) & ((unsigned __int128)-(__int128)v25 >> 64)));
            v17 = *v10;
            v27 = 0LL;
            v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v27,
                                &v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
            v29[0] = v16;
            v28 = v30;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
            v12 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___(
                    v17,
                    (__int64 *)&v28,
                    v18);
            if ( v29[0] )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29[0] + 16LL))(v29[0]);
            }
            if ( v12 >= 0 )
            {
              v19 = (HWND)(unsigned int)v26;
              v26 = 0LL;
              v25 = 0LL;
              v20 = v27;
              v21 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                  (__int64)&v25,
                                  &v28);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
              if ( v26 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
              }
              v12 = CFilePickerInvoker::ShowAndPickSingle(v20, v19, v22, &v26, v21);
              if ( v12 >= 0 && v26 )
              {
                LODWORD(v28) = 0;
                v29[0] = 0LL;
                v29[1] = (__int64)GetCurrentProcess();
                v29[2] = 0LL;
                CreateStorageItemFromShellItem(
                  v26,
                  (__int64)&v28,
                  (__int64)&GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                  (__int64)a5);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
              v23 = v26;
              if ( v26 )
              {
                v26 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*v10 + 40));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          else
          {
            v12 = -2147024882;
          }
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        CPickerParameters::~CPickerParameters((CPickerParameters *)v30);
      }
    }
    else
    {
      v12 = -2147024882;
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return (unsigned int)v12;
}
