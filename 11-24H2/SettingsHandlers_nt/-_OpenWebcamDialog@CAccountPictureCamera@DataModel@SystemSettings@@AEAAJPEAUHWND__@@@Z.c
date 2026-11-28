/*
 * XREFs of ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180212BCC
 * Callers:
 *     ?Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180210FE0 (-Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$ActivateInstance@UICameraCaptureUI@Capture@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICameraCaptureUI@Capture@Media@1@@Z @ 0x18020D130 (--$ActivateInstance@UICameraCaptureUI@Capture@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_ad34fdbf592c2932b403fb2be203f0d3_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_ad34fdbf592c2932b403fb2be203f0d3_@@@Z @ 0x18020E000 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Fo.c)
 *     ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z @ 0x180211514 (-Notify@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x180213B6C (-_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_OpenWebcamDialog(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        volatile signed __int32 *a2)
{
  HSTRING v3; // rbx
  SystemSettings::DataModel::CAccountPictureCamera *v4; // rcx
  int v5; // ebx
  struct Windows::Media::Capture::ICameraCaptureUI *v6; // rbx
  __int64 (__fastcall *v7)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, __int64 *); // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  volatile signed __int32 *v11; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Media::Capture::ICameraCaptureUI *v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  WinSqmIncrementDWORD(0LL, 8852LL, 1LL);
  v12 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Media.Capture.CameraCaptureUI", 0x25u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v5 = Windows::Foundation::ActivateInstance<Windows::Media::Capture::ICameraCaptureUI>((__int64)v3, &v12);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(v4, v12);
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v6 = v12;
      v7 = *(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, __int64 *))(*(_QWORD *)v12 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v5 = v7(v6, 0LL, &v13);
      if ( v5 >= 0 )
      {
        LODWORD(v11) = 0;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(
          v8,
          (unsigned int *)&v11);
        v11 = a2;
        v5 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_ad34fdbf592c2932b403fb2be203f0d3_>(
               v13,
               &v11);
        if ( v5 < 0 )
        {
          LODWORD(v11) = 1;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(
            v9,
            (unsigned int *)&v11);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
