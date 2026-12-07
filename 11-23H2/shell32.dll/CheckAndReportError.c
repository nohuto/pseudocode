/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z
 *     ?Append@CObservableItemCollection@@UEAAJPEAUIInspectable@@@Z
 *     ?Clear@CObservableItemCollection@@UEAAJXZ
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 *     ?GetIndexedProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@UTypeName@Interop@Xaml@UI@Windows@@PEAPEAUICustomProperty@Data@567@@Z
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z
 *     ?GetView@CObservableItemCollection@@UEAAJPEAPEAUIBindableVectorView@Interop@Xaml@UI@Windows@@@Z
 *     ?InsertAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z
 *     ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z
 *     ?OnCancelled@CObservableItemCollection@@UEAAJXZ
 *     ?OnItemTranslated@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ
 *     ?RemoveAt@CObservableItemCollection@@UEAAJI@Z
 *     ?RemoveAtEnd@CObservableItemCollection@@UEAAJXZ
 *     ?SetAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z
 *     ?SetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@00@Z
 *     ?SetItemValueProviderFactory@CObservableItem@@UEAAJPEAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z
 *     ?SetValue@CObservableProperty@@UEAAJPEAUIInspectable@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = a1;
  if ( (int)a1 < 0 )
  {
    RoOriginateError(a1, 0LL);
  }
  return v1;
}
