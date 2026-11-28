/*
 * XREFs of ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x1802B2040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumUITasks@@EEAA@XZ @ 0x1802A6AC0 (--1CEnumUITasks@@EEAA@XZ.c)
 */

HLOCAL *__fastcall CEnumUITasks::`vector deleting destructor'(HLOCAL *this, char a2)
{
  CEnumUITasks::~CEnumUITasks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
