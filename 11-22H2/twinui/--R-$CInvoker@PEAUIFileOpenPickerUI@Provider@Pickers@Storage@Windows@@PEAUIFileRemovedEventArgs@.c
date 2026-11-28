/*
 * XREFs of ??R?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@QEBAXPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x1802F960C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803028B0 (-Run@-$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@4567@@Z @ 0x1802F6A6C (--$InvokeAll@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2.c)
 *     ??$Unmarshal@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802F76C0 (--$Unmarshal@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV-$.c)
 */

__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>::operator()(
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
  v5 = (int)CMarshaledInterface::Unmarshal<Windows::Storage::Pickers::Provider::IFileOpenPickerUI>(
              (CMarshaledInterface *)&v7,
              &v8) >= 0;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v7);
  if ( v5 )
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *>(
      *(_QWORD *)(a1 + 8) + *(int *)(a1 + 16),
      (__int64)v8,
      a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
