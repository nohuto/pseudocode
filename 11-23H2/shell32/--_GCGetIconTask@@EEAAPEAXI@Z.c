/*
 * XREFs of ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x180026510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetIconTask@@EEAA@XZ @ 0x18002654C (--1CGetIconTask@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CGetIconTask *__fastcall CGetIconTask::`scalar deleting destructor'(CGetIconTask *this, char a2)
{
  CGetIconTask::~CGetIconTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x78uLL);
  return this;
}
