/*
 * XREFs of ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x180638FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18063C18C (--1CResultsTaskBase@@MEAA@XZ.c)
 */

CResultsTaskBase *__fastcall CResultsTaskBase::`scalar deleting destructor'(CResultsTaskBase *this, char a2)
{
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
