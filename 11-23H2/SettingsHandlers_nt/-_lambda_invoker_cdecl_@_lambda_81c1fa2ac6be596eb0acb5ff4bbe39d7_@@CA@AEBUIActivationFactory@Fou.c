/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_81c1fa2ac6be596eb0acb5ff4bbe39d7_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1801359E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@3@XZ @ 0x180136CF8 (--$ActivateInstance@UCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@Windo.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_81c1fa2ac6be596eb0acb5ff4bbe39d7_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager>(
    a2,
    a1);
  return a1;
}
