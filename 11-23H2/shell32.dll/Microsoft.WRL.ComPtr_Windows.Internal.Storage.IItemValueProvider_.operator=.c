/*
 * XREFs of ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 * Callers:
 *     ?SetItemValueProvider@CObservableItem@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?SetItemValueProvider@CObservableItemCollection@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return a1;
}
