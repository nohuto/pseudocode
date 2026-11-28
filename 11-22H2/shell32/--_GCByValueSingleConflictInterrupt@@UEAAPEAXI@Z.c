/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x1804E4B7C
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z @ 0x18017A750 (--_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x1804E4860 (--1CByValueSingleConflictInterrupt@@UEAA@XZ.c)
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
