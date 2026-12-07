/*
 * XREFs of ??_GCAlphaCategorizer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDetailCategorizer@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAlphaCategorizer *__fastcall CAlphaCategorizer::`scalar deleting destructor'(CAlphaCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CDetailCategorizer::~CDetailCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
