/*
 * XREFs of ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x1804E1188
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1804DBFE0 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804DC9B0 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804DCBF0 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807___ @ 0x1804D48C0 (BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CObservableItemCollectionSink::_OnLiveItemCountChanged(CObservableItemCollectionSink *this)
{
  CObservableItemCollectionSink *v2; // [rsp+30h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 110) )
  {
    v3 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v3);
    v2 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v2);
    BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807_(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  }
}
