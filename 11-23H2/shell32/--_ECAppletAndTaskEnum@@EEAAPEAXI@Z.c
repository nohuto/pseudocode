/*
 * XREFs of ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x18047D200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x18047D140 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 */

CAppletAndTaskEnum *__fastcall CAppletAndTaskEnum::`vector deleting destructor'(CAppletAndTaskEnum *this, char a2)
{
  CAppletAndTaskEnum::~CAppletAndTaskEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
