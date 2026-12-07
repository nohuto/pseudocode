/*
 * XREFs of _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>((InputDialMenuStateModel **)(*(_QWORD *)(a2 + 80) + 384LL));
}
