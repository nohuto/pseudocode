/*
 * XREFs of ??_GCWrappedICategorizer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWrappedICategorizer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWrappedICategorizer *__fastcall CWrappedICategorizer::`scalar deleting destructor'(
        CWrappedICategorizer *this,
        char a2)
{
  CWrappedICategorizer::~CWrappedICategorizer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
