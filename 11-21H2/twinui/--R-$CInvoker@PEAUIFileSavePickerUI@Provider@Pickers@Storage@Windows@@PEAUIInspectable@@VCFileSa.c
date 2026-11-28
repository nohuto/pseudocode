/*
 * XREFs of ??R?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x18031DF0C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18031EDB0 (-Run@-$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$InvokeAll@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Z @ 0x18031C4E0 (--$InvokeAll@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@-$EventS.c)
 *     ??$Unmarshal@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18031D154 (--$Unmarshal@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV-$.c)
 */

__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  bool v5; // bl
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(_QWORD *)a1;
  v8 = 0LL;
  v7 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v5 = (int)CMarshaledInterface::Unmarshal<Windows::Storage::Pickers::Provider::IFileSavePickerUI>(
              (CMarshaledInterface *)&v7,
              &v8) >= 0;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v7);
  if ( v5 )
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *>(
      *(_QWORD *)(a1 + 8) + *(int *)(a1 + 16),
      (__int64)v8,
      a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
