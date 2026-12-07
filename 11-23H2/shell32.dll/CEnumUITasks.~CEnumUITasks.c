/*
 * XREFs of ??1CEnumUITasks@@EEAA@XZ
 * Callers:
 *     ??_ECEnumUITasks@@EEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CEnumUITasks::~CEnumUITasks(HLOCAL *this)
{
  *this = &CEnumUITasks::`vftable';
  LocalFree(this[2]);
  *this = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
}
