/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18031ED40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180149294 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??R?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x18031DF90 (--R-$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0a2d047b332e6101fd54da92b14d0a67_>::Run(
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
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::operator()(
    v1,
    (__int64)v2);
LABEL_5:
  v4 = *(void **)(v1 + 32);
  if ( v4 )
    SetEvent(v4);
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v6);
}
