/*
 * XREFs of ??$ActivateInstance@UCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@3@XZ @ 0x180136CF8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_81c1fa2ac6be596eb0acb5ff4bbe39d7_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1801359E0 (-_lambda_invoker_cdecl_@_lambda_81c1fa2ac6be596eb0acb5ff4bbe39d7_@@CA@AEBUIActivationFactory@Fou.c)
 *     ??0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@QEAA@XZ @ 0x18013DFB0 (--0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x180101D0C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

struct IUnknown *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager>(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void **); // rbx
  void **v5; // rax
  signed int v6; // eax
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rax
  void (__fastcall ***v9)(_QWORD, void *, IUnknown_vtbl **); // [rsp+40h] [rbp+8h] BYREF
  IUnknown_vtbl *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*a1 + 48LL);
  v5 = winrt::put_abi((winrt *)&v9, a2);
  v6 = v4(v3, v5);
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v10 = 0LL;
    (**v9)(
      v9,
      &winrt::impl::guid_v<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollectionManager>,
      &v10);
    a2->__vftable = v10;
    v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  }
  else
  {
    a2->__vftable = 0LL;
  }
  if ( v7 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}
