/*
 * XREFs of _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$71 @ 0x18032EEBD
 * Callers:
 *     <none>
 * Callees:
 *     ??1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ @ 0x180170894 (--1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor_71(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~0x20u;
    winrt::Windows::Internal::Flighting::ClientAttributes::~ClientAttributes((winrt::Windows::Internal::Flighting::ClientAttributes *)(a2 + 40));
  }
}
