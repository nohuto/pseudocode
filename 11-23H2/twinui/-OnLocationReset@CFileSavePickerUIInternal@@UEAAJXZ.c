/*
 * XREFs of ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x180315980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??0_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@QEAA@AEBV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@AEBVCMarshaledInterface@@AEBQEAX@Z @ 0x1802F7568 (--0_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@QEAA@AEBV-$CInvoker@PEAUICachedFileUpdaterUI@Provi.c)
 *     ??$QueueTask@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x180313E44 (--$QueueTask@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803145A0 (--0-$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

__int64 __fastcall CFileSavePickerUIInternal::OnLocationReset(
        CFileSavePickerUIInternal *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8[3]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+18h] BYREF

  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
    (__int64)v7,
    (int (__fastcall ***)(_QWORD, GUID *, __int64 *))this - 3,
    a3);
  v11 = 0LL;
  v10 = 0LL;
  v3 = _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
         (__int64)v8,
         (__int64)v7,
         &v10,
         &v11);
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_0a2d047b332e6101fd54da92b14d0a67_>(v4, v3);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v7);
  return v5;
}
