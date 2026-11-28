/*
 * XREFs of ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18065239C
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1804D5C8C (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1804D5D94 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1804D5E9C (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z @ 0x1804D6240 (--$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180030498 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003294C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800859CC (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180272CA0 (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180651F9C (--$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 */

__int64 __fastcall CNotificationDispatcher::GetForCurrentThread(struct INotificationDispatcher **a1)
{
  int v2; // ebx
  __int64 *v3; // rbx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  DelayAllocateTLS(&g_tlsNotificationDispatcher, L"NotificationDispatcher");
  v2 = CachedSTAObject_QueryInterface(
         g_tlsNotificationDispatcher,
         &v5,
         &GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8,
         (void **)a1);
  if ( v2 == 1 )
  {
    v6 = 0LL;
    v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v6, &v7);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CNotificationDispatcher,IUnknown,>(v3);
    if ( v2 >= 0 )
    {
      if ( v5 )
        CachedSTAObject_SetObject(g_tlsNotificationDispatcher, v6);
      v2 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v6);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)v2;
}
