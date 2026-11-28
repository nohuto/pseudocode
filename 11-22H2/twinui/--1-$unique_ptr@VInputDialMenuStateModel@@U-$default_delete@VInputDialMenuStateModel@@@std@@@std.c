/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x180288A1C
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8 @ 0x1800F7C4C (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$8.c)
 * Callees:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180288BF8 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
        InputDialMenuStateModel **a1)
{
  InputDialMenuStateModel *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(*a1);
    operator delete(v1);
  }
}
