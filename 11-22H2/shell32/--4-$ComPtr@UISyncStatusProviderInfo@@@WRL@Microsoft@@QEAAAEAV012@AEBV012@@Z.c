/*
 * XREFs of ??4?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18069C76C
 * Callers:
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18069C974 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(*a2);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v5);
  }
  return a1;
}
