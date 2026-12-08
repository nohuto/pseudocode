/*
 * XREFs of ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CObservableItemCollectionSink::_OnLiveItemCountChanged(CObservableItemCollectionSink *this)
{
  struct IShellItem v2; // [rsp+30h] [rbp+8h] BYREF
  struct IShellItem v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 110) )
  {
    v3.lpVtbl = (struct IShellItemVtbl *)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v3);
    v2.lpVtbl = (struct IShellItemVtbl *)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v2);
    BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807_(*((_QWORD *)this + 7), &v2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  }
}
