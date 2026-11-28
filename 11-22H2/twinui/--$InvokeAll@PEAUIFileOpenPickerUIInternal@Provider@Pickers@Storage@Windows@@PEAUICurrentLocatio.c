/*
 * XREFs of ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x18030D1A0
 * Callers:
 *     ??$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@UICurrentLocationRequestedEventArgs@2345@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUICurrentLocationRequest@3456@@Z@Z @ 0x18030D764 (--$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000F9C8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C7F8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$InvokeDelegates@V_lambda_a7428e73c493a650848f8fee1cf1632b_@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_a7428e73c493a650848f8fee1cf1632b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18030D2C0 (--$InvokeDelegates@V_lambda_a7428e73c493a650848f8fee1cf1632b_@@U-$ITypedEventHandler@PEAVFileOpe.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v5; // rbx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+38h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+40h] BYREF

  v10 = a3;
  v9 = a2;
  v4 = 0;
  v8 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 8);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
  v11 = v5;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v8, (__int64 *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  if ( v8 )
  {
    v7[0] = &v9;
    v7[1] = &v10;
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_a7428e73c493a650848f8fee1cf1632b_,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
           v7,
           v8,
           a1);
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v8);
  return v4;
}
