/*
 * XREFs of ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueTask@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_53715bea0934c8e4224e6c7e9c855490_@@@Z
 *     ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z
 *     ??0_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@QEAA@AEBV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@AEBVCMarshaledInterface@@AEBQEAX@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0z_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::OnFileNameChanged(CFileSavePickerUIBase *this, __int64 a2, int a3)
{
  const wchar_t *StringRawBuffer; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10[3]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF
  HSTRING string; // [rsp+70h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+78h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    string = 0LL;
    (*(void (__fastcall **)(char *, HSTRING *, int))(*((_QWORD *)this - 1) + 80LL))((char *)this - 8, &string, a3);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      McTemplateU0z_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Picker_FileSavePickerUI_FileNameChanged_Info,
        StringRawBuffer);
    }
    if ( string )
    {
      WindowsDeleteString(string);
    }
  }
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>(
    (__int64)v9,
    (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))this - 1,
    a3);
  v13.Ptr = 0LL;
  string = 0LL;
  v5 = _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
         (__int64)v10,
         (__int64)v9,
         &string,
         &v13);
  v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_53715bea0934c8e4224e6c7e9c855490_>(v6, v5);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&string);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v9);
  return v7;
}
