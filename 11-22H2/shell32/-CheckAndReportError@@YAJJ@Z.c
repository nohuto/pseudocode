/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z @ 0x180353208
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180352F40 (-Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1803533B0 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180353A20 (-LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Append@CObservableItemCollection@@UEAAJPEAUIInspectable@@@Z @ 0x1804D9770 (-Append@CObservableItemCollection@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?Clear@CObservableItemCollection@@UEAAJXZ @ 0x1804D9FB0 (-Clear@CObservableItemCollection@@UEAAJXZ.c)
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z @ 0x1804DA690 (-First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1804DA720 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetIndexedProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@UTypeName@Interop@Xaml@UI@Windows@@PEAPEAUICustomProperty@Data@567@@Z @ 0x1804DAF30 (-GetIndexedProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@UTypeName@Interop@Xaml@UI@Win.c)
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z @ 0x1804DAF50 (-GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z.c)
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x1804DAF70 (-GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?GetView@CObservableItemCollection@@UEAAJPEAPEAUIBindableVectorView@Interop@Xaml@UI@Windows@@@Z @ 0x1804DB820 (-GetView@CObservableItemCollection@@UEAAJPEAPEAUIBindableVectorView@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?InsertAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z @ 0x1804DBCE0 (-InsertAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z.c)
 *     ?OnCancelled@CObservableItemCollection@@UEAAJXZ @ 0x1804DC4F0 (-OnCancelled@CObservableItemCollection@@UEAAJXZ.c)
 *     ?OnItemTranslated@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x1804DCE50 (-OnItemTranslated@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ @ 0x1804DD3F0 (-OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ.c)
 *     ?RemoveAt@CObservableItemCollection@@UEAAJI@Z @ 0x1804DE710 (-RemoveAt@CObservableItemCollection@@UEAAJI@Z.c)
 *     ?RemoveAtEnd@CObservableItemCollection@@UEAAJXZ @ 0x1804DE730 (-RemoveAtEnd@CObservableItemCollection@@UEAAJXZ.c)
 *     ?SetAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z @ 0x1804DE9F0 (-SetAt@CObservableItemCollection@@UEAAJIPEAUIInspectable@@@Z.c)
 *     ?SetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@00@Z @ 0x1804DED20 (-SetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@00@Z.c)
 *     ?SetItemValueProviderFactory@CObservableItem@@UEAAJPEAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z @ 0x1804DF100 (-SetItemValueProviderFactory@CObservableItem@@UEAAJPEAUIItemValueProviderFactory@Storage@Interna.c)
 *     ?SetValue@CObservableProperty@@UEAAJPEAUIInspectable@@0@Z @ 0x1804DF1E0 (-SetValue@CObservableProperty@@UEAAJPEAUIInspectable@@0@Z.c)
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
