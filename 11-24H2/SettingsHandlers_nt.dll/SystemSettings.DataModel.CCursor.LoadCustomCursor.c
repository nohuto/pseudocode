/*
 * XREFs of ?LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Do_call
 * Callees:
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CCursor::LoadCustomCursor(SystemSettings::DataModel::CCursor *this)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 i; // r14
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID); // rdi
  HSTRING_HEADER *v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdi
  PVOID Reserved1; // rbx
  int v21; // edi
  __int64 v23; // [rsp+28h] [rbp-19h] BYREF
  __int64 v24; // [rsp+30h] [rbp-11h] BYREF
  __int64 v25; // [rsp+38h] [rbp-9h] BYREF
  SystemSettings::DataModel::CCursor *v26; // [rsp+40h] [rbp-1h] BYREF
  SystemSettings::DataModel::CCursor *v27; // [rsp+48h] [rbp+7h] BYREF
  HSTRING_HEADER string; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+68h] [rbp+27h]
  HSTRING_HEADER v30; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v24 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&string,
                    L"Windows.Storage.Pickers.FileOpenPicker");
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
         *v2,
         &v24);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1887LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_35;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 88LL))(v24, 3LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1889LL;
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 56LL))(v24, 1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1890LL;
    goto LABEL_5;
  }
  string.Reserved.Reserved1 = L".cur";
  *(_QWORD *)&string.Reserved.Reserved2[8] = L".ani";
  v23 = 0LL;
  v6 = v24;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v8 = v7(v6, &v23);
  v4 = v8;
  if ( v8 < 0 )
  {
    v9 = 1894LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_35;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v11 = v23;
    v12 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v23 + 104LL);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v30,
            (const WCHAR **)&string.Reserved.Reserved2[8 * i]);
    v8 = v12(v11, v13[1].Reserved.Reserved1);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 1897LL;
      goto LABEL_10;
    }
  }
  v14 = v24;
  v15 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 72LL);
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"CustomCursorPage", 0x11u, 0x10u);
  v8 = v15(v14, v29);
  v4 = v8;
  if ( v8 < 0 )
  {
    v9 = 1904LL;
    goto LABEL_10;
  }
  v25 = 0LL;
  v16 = v24;
  v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v18 = v17(v16, &v25);
  v4 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1907LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    goto LABEL_11;
  }
  v27 = this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef((__int64 *)&v27);
  v26 = this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef((__int64 *)&v26);
  v19 = v25;
  Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___(
    &string,
    &v26);
  Reserved1 = string.Reserved.Reserved1;
  if ( string.Reserved.Reserved1 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v19 + 48LL))(v19, string.Reserved.Reserved1);
  }
  else
  {
    v21 = -2147024882;
  }
  if ( Reserved1 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
  }
  if ( v26 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v26);
  }
  if ( v21 >= 0 )
  {
    if ( this )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)this);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1919LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v21);
    if ( this )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)this);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v4 = v21;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v4;
}
