/*
 * XREFs of ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800D04E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetIconTask@@EEAA@XZ @ 0x1800D051C (--1CGetIconTask@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CGetIconTask *__fastcall CGetIconTask::`scalar deleting destructor'(CGetIconTask *this, char a2)
{
  CGetIconTask::~CGetIconTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x78uLL);
  return this;
}
