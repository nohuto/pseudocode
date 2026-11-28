/*
 * XREFs of ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x180309120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumUITasks@@EEAA@XZ @ 0x1802FC068 (--1CEnumUITasks@@EEAA@XZ.c)
 */

HLOCAL *__fastcall CEnumUITasks::`vector deleting destructor'(HLOCAL *this, char a2)
{
  CEnumUITasks::~CEnumUITasks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
