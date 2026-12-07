/*
 * XREFs of _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$14
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~2u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((__int64 *)(a2 + 32));
  }
}
