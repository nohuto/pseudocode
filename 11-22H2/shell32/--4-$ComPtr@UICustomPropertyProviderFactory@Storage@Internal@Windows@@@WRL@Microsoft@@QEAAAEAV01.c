/*
 * XREFs of ??4?$ComPtr@UICustomPropertyProviderFactory@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1804D88C8
 * Callers:
 *     ?SetCustomPropertyProviderFactory@CObservableItem@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1804DECE0 (-SetCustomPropertyProviderFactory@CObservableItem@@UEAAJPEAUICustomPropertyProviderFactory@Stora.c)
 *     ?SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1804DED00 (-SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFac.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Storage::ICustomPropertyProviderFactory>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
