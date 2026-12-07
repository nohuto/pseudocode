/*
 * XREFs of ??_GCPercentCategorizer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseCategorizer@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPercentCategorizer *__fastcall CPercentCategorizer::`scalar deleting destructor'(
        CPercentCategorizer *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBaseCategorizer::~CBaseCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
