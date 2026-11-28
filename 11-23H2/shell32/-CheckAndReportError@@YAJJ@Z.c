/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z @ 0x180352A18
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180352750 (-Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180352BC0 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180353230 (-LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Append@CObservableItemCollection@@UEAAJPEAUIInspectable@@@Z @ 0x1804D90E0 (-Append@CObservableItemCollection@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?Clear@CObservableItemCollection@@UEAAJXZ @ 0x1804D9920 (-Clear@CObservableItemCollection@@UEAAJXZ.c)
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z @ 0x1804DA000 (-First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1804DA090 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetIndexedProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@UTypeName@Interop@Xaml@UI@Windows@@PEAPEAUICustomProperty@Data@567@@Z @ 0x1804DA8A0 (-GetIndexedProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@UTypeName@Interop@Xaml@UI@Win.c)
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z @ 0x1804DA8C0 (-GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z.c)
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x1804DA8E0 (-GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?GetView@CObservableItemCollection@@UEAAJPEAPEAUIBindableVectorView@Interop@Xaml@UI@Windows@@@Z @ 0x1804DB190 (-GetView@CObservableItemCollection@@UEAAJPEAPEAUIBindableVectorView@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?InsertAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z @ 0x1804DB650 (-InsertAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z.c)
 *     ?OnCancelled@CObservableItemCollection@@UEAAJXZ @ 0x1804DBE60 (-OnCancelled@CObservableItemCollection@@UEAAJXZ.c)
 *     ?OnItemTranslated@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x1804DC7C0 (-OnItemTranslated@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ @ 0x1804DCD60 (-OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ.c)
 *     ?RemoveAt@CObservableItemCollection@@UEAAJI@Z @ 0x1804DE080 (-RemoveAt@CObservableItemCollection@@UEAAJI@Z.c)
 *     ?RemoveAtEnd@CObservableItemCollection@@UEAAJXZ @ 0x1804DE0A0 (-RemoveAtEnd@CObservableItemCollection@@UEAAJXZ.c)
 *     ?SetAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z @ 0x1804DE360 (-SetAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z.c)
 *     ?SetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@00@Z @ 0x1804DE690 (-SetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@00@Z.c)
 *     ?SetItemValueProviderFactory@CObservableItem@@UEAAJPEAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z @ 0x1804DEA70 (-SetItemValueProviderFactory@CObservableItem@@UEAAJPEAUIItemValueProviderFactory@Storage@Interna.c)
 *     ?SetValue@CObservableProperty@@UEAAJPEAUIInspectable@@0@Z @ 0x1804DEB50 (-SetValue@CObservableProperty@@UEAAJPEAUIInspectable@@0@Z.c)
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
