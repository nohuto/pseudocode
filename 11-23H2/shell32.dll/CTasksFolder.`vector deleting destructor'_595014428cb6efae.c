/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z
 *     ?Release@CTasksFolder@@UEAAKXZ
 * Callees:
 *     ??1CTasksFolder@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
