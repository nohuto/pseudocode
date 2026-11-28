/*
 * XREFs of ??1CEnumUITasks@@EEAA@XZ @ 0x1802FC858
 * Callers:
 *     ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x180309910 (--_ECEnumUITasks@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumUITasks::~CEnumUITasks(HLOCAL *this)
{
  *this = &CEnumUITasks::`vftable';
  LocalFree(this[2]);
  *this = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
}
