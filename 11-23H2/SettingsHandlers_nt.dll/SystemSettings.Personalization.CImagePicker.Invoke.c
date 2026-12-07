/*
 * XREFs of ?Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_79bac01a00aa9e9a883ee7a04cb4f2c5____::_2_::FTMEventDelegate__lambda_79bac01a00aa9e9a883ee7a04cb4f2c5___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CImagePicker::Invoke(
        SystemSettings::Personalization::CImagePicker *this,
        HSTRING a2)
{
  __int64 *v4; // rax
  int ResourceStringById; // edi
  HSTRING *v6; // r8
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  HSTRING v9; // rdi
  __int64 v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  SystemSettings::Personalization::CImagePicker *v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  HSTRING v16[4]; // [rsp+40h] [rbp-30h] BYREF

  (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *))(*(_QWORD *)this + 224LL))(this);
  v12 = 0LL;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(v16, L"Windows.Storage.Pickers.FileOpenPicker");
  ResourceStringById = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
                         *v4,
                         &v12);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 88LL))(v12, 6LL);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 56LL))(v12, 1LL);
      if ( ResourceStringById >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               L"SystemSettings_Personalize_ChooseImage",
                               &string,
                               v6);
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v12 + 104LL))(v12, string);
        }
        WindowsDeleteString(string);
        if ( ResourceStringById >= 0 )
        {
          (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *, __int64))(*(_QWORD *)this + 232LL))(
            this,
            v12);
          (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *, __int64))(*(_QWORD *)this + 240LL))(
            this,
            v12);
          string = 0LL;
          v7 = v12;
          v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 120LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ResourceStringById = v8(v7, &string);
          if ( ResourceStringById >= 0 )
          {
            v14 = this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
            v16[0] = (HSTRING)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v16);
            v16[1] = a2;
            v9 = string;
            Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_79bac01a00aa9e9a883ee7a04cb4f2c5____::_2_::FTMEventDelegate__lambda_79bac01a00aa9e9a883ee7a04cb4f2c5___(
              &v15,
              v16);
            v10 = v15;
            if ( v15 )
            {
              ResourceStringById = (*(__int64 (__fastcall **)(HSTRING, __int64))(*(_QWORD *)v9 + 48LL))(v9, v15);
            }
            else
            {
              ResourceStringById = -2147024882;
            }
            if ( v10 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            if ( v16[0] )
            {
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
            }
            (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)ResourceStringById;
}
