/*
 * XREFs of _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$50 @ 0x18032EE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ @ 0x180170894 (--1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor_50(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~8u;
    winrt::Windows::Internal::Flighting::ClientAttributes::~ClientAttributes((winrt::Windows::Internal::Flighting::ClientAttributes *)(a2 + 40));
  }
}
