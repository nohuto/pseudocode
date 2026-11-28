/*
 * XREFs of ??_GCFilterConditionCategorizer@@MEAAPEAXI@Z @ 0x1802D7730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802D75C8 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 */

CFilterConditionCategorizer *__fastcall CFilterConditionCategorizer::`scalar deleting destructor'(
        CFilterConditionCategorizer *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CFilterConditionCategorizer::~CFilterConditionCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
