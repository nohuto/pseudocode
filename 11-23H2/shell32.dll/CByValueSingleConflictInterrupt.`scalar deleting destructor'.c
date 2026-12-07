/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CByValueSingleConflictInterrupt *__fastcall CByValueSingleConflictInterrupt::`scalar deleting destructor'(
        CByValueSingleConflictInterrupt *this,
        char a2)
{
  CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
