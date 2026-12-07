/*
 * XREFs of wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$4
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::DUIXmlParser::Destroy(*(_QWORD *)a1);
  }
  return result;
}
