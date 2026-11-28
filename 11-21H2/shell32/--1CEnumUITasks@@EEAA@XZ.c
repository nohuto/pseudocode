/*
 * XREFs of ??1CEnumUITasks@@EEAA@XZ @ 0x1802A6AC0
 * Callers:
 *     ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x1802B2040 (--_ECEnumUITasks@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumUITasks::~CEnumUITasks(HLOCAL *this)
{
  *this = &CEnumUITasks::`vftable';
  LocalFree(this[2]);
  *this = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
}
