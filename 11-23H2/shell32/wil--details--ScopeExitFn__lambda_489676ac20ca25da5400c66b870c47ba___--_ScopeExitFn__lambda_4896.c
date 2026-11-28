/*
 * XREFs of wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___ @ 0x1805384E4
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18004F3CC (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$13 @ 0x1801881BC (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)a1, 1);
  }
  return result;
}
