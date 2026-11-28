/*
 * XREFs of ??_GCCtrlExtIconBase@@MEAAPEAXI@Z @ 0x1805B67D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCtrlExtIconBase@@MEAA@XZ @ 0x1805B676C (--1CCtrlExtIconBase@@MEAA@XZ.c)
 */

CCtrlExtIconBase *__fastcall CCtrlExtIconBase::`scalar deleting destructor'(CCtrlExtIconBase *this, char a2)
{
  CCtrlExtIconBase::~CCtrlExtIconBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
