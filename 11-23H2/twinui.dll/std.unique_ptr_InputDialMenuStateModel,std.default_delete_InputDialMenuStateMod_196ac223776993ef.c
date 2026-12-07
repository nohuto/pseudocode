/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8
 * Callees:
 *     ??1InputDialMenuStateModel@@QEAA@XZ
 */

__int64 __fastcall std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
        InputDialMenuStateModel **a1)
{
  InputDialMenuStateModel *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(*a1);
    return operator delete((__int64)v1);
  }
  return result;
}
