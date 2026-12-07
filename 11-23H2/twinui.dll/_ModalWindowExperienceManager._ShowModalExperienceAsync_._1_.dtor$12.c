/*
 * XREFs of _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 228) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 228) &= ~1u;
    Microsoft::WRL::Wrappers::HStringReference::~HStringReference((Microsoft::WRL::Wrappers::HStringReference *)(a2 + 304));
  }
}
