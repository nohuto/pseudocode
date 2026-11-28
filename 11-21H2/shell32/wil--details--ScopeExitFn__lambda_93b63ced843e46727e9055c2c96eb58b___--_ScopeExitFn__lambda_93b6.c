/*
 * XREFs of wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___ @ 0x180606D98
 * Callers:
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$2 @ 0x180151FCE (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    CoTaskMemFree(**(LPVOID **)a1);
    CoTaskMemFree(**(LPVOID **)(a1 + 8));
    CoTaskMemFree(**(LPVOID **)(a1 + 16));
  }
}
