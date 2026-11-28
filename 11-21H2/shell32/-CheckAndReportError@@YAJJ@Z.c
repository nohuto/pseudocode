/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z @ 0x1802FEDA8
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x1802FEAE0 (-Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1802FEF50 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1802FF5D0 (-LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Append@CObservableItemCollection@@UEAAJPEAUIInspectable@@@Z @ 0x180451980 (-Append@CObservableItemCollection@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?Clear@CObservableItemCollection@@UEAAJXZ @ 0x1804521C0 (-Clear@CObservableItemCollection@@UEAAJXZ.c)
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z @ 0x1804528A0 (-First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180452940 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetIndexedProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@UTypeName@Interop@Xaml@UI@Windows@@PEAPEAUICustomProperty@Data@567@@Z @ 0x180453140 (-GetIndexedProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@UTypeName@Interop@Xaml@UI@Win.c)
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z @ 0x180453160 (-GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z.c)
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x180453180 (-GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?GetView@CObservableItemCollection@@UEAAJPEAPEAUIBindableVectorView@Interop@Xaml@UI@Windows@@@Z @ 0x180453A30 (-GetView@CObservableItemCollection@@UEAAJPEAPEAUIBindableVectorView@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?InsertAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z @ 0x180453F30 (-InsertAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z.c)
 *     ?OnCancelled@CObservableItemCollection@@UEAAJXZ @ 0x180454740 (-OnCancelled@CObservableItemCollection@@UEAAJXZ.c)
 *     ?OnItemTranslated@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x1804550A0 (-OnItemTranslated@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ @ 0x180455660 (-OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ.c)
 *     ?RemoveAt@CObservableItemCollection@@UEAAJI@Z @ 0x180456980 (-RemoveAt@CObservableItemCollection@@UEAAJI@Z.c)
 *     ?RemoveAtEnd@CObservableItemCollection@@UEAAJXZ @ 0x1804569A0 (-RemoveAtEnd@CObservableItemCollection@@UEAAJXZ.c)
 *     ?SetAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z @ 0x180456C60 (-SetAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z.c)
 *     ?SetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@00@Z @ 0x180456F90 (-SetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@00@Z.c)
 *     ?SetItemValueProviderFactory@CObservableItem@@UEAAJPEAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z @ 0x180457350 (-SetItemValueProviderFactory@CObservableItem@@UEAAJPEAUIItemValueProviderFactory@Storage@Interna.c)
 *     ?SetValue@CObservableProperty@@UEAAJPEAUIInspectable@@0@Z @ 0x180457430 (-SetValue@CObservableProperty@@UEAAJPEAUIInspectable@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = a1;
  if ( (int)a1 < 0 )
    RoOriginateError(a1, 0LL);
  return v1;
}
