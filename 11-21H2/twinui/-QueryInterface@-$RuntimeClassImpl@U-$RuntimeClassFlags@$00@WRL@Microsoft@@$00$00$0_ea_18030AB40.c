/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030AB40
 * Callers:
 *     ?QueryInterface@CFileSavePickerUIInternal@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1F50 (-QueryInterface@CFileSavePickerUIInternal@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1F70 (-QueryInterface@CFileSavePickerUIInternal@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1F90 (-QueryInterface@CFileSavePickerUIInternal@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2430 (-QueryInterface@CFileSavePickerUIInternal@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2450 (-QueryInterface@CFileSavePickerUIInternal@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>>(
           a1,
           a2,
           a3);
}
