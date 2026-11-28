/*
 * XREFs of wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___ @ 0x180538514
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18004F3CC (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$4 @ 0x180188150 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)a1);
  }
}
