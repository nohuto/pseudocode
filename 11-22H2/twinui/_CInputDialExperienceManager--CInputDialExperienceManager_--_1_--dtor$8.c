/*
 * XREFs of _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8 @ 0x1800F7C4C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(*(_QWORD *)(a2 + 80) + 384LL);
}
