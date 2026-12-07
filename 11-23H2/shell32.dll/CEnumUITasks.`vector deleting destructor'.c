/*
 * XREFs of ??_ECEnumUITasks@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumUITasks@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HLOCAL *__fastcall CEnumUITasks::`vector deleting destructor'(HLOCAL *this, char a2)
{
  CEnumUITasks::~CEnumUITasks(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
