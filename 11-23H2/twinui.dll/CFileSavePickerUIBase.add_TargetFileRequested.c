/*
 * XREFs of ?add_TargetFileRequested@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@3@PEAUEventRegistrationToken@@@Z
 */

__int64 __fastcall CFileSavePickerUIBase::add_TargetFileRequested(
        CFileSavePickerUIBase *a1,
        __int64 a2,
        struct IUnknown **a3)
{
  __int64 result; // rax

  result = CFileSavePickerUIBase::_EnsureSinkRegistered(a1);
  if ( (int)result >= 0 )
  {
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (__int64)a1 + 64,
             a2,
             a3);
  }
  return result;
}
