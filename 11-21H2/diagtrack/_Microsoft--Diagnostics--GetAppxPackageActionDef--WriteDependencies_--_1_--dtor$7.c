/*
 * XREFs of _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$7 @ 0x18032EF9E
 * Callers:
 *     <none>
 * Callees:
 *     ??1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ @ 0x180170894 (--1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    winrt::Windows::Internal::Flighting::ClientAttributes::~ClientAttributes((winrt::Windows::Internal::Flighting::ClientAttributes *)(a2 + 48));
  }
}
