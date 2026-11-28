/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x18045CA8C
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z @ 0x180145280 (--_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x18045C69C (--1CByValueSingleConflictInterrupt@@UEAA@XZ.c)
 */

CByValueSingleConflictInterrupt *__fastcall CByValueSingleConflictInterrupt::`scalar deleting destructor'(
        CByValueSingleConflictInterrupt *this,
        char a2)
{
  CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
