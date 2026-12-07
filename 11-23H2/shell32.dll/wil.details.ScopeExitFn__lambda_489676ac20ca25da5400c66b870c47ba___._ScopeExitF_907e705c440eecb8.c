/*
 * XREFs of wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$13
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    LOBYTE(a2) = 1;
    return DirectUI::Element::Destroy(**(_QWORD **)a1, a2);
  }
  return result;
}
