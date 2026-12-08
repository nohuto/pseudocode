/*
 * XREFs of ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IItem>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  struct IShellItem v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5.lpVtbl = (struct IShellItemVtbl *)*a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5.lpVtbl = (struct IShellItemVtbl *)*a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  }
  return a1;
}
