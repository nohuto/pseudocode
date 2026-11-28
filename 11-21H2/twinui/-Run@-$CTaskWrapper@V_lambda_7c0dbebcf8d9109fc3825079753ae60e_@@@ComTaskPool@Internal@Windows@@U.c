/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180319F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180149294 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??R?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x180317F94 (--R-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rdx
  CMarshaledInterface *v3; // rcx
  void *v4; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v2 = 0LL;
  v6 = 0LL;
  v3 = (CMarshaledInterface *)(a1 + 40);
  if ( *(_QWORD *)v3 )
  {
    if ( (int)CMarshaledInterface::Unmarshal<IInspectable>(v3, &v6) < 0 )
      goto LABEL_5;
    v2 = v6;
  }
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::operator()(
    v1,
    (__int64)v2);
LABEL_5:
  v4 = *(void **)(v1 + 32);
  if ( v4 )
    SetEvent(v4);
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v6);
}
