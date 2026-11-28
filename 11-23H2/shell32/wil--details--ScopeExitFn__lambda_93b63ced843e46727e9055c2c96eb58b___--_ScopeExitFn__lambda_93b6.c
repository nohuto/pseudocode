/*
 * XREFs of wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___ @ 0x1806B8F4C
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800910D0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$2 @ 0x180186522 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$2.c)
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
