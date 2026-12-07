/*
 * XREFs of ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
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
      {
        CachedSTAObject_SetObject(g_tlsNotificationDispatcher, v6);
      }
      v2 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
             &v6,
             (__int64)&GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8,
             (__int64)a1);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)v2;
}
