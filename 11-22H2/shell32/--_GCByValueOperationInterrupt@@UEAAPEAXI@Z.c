/*
 * XREFs of ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x1804E4B40
 * Callers:
 *     ??_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z @ 0x18017A730 (--_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1804E4828 (--1CByValueOperationInterrupt@@UEAA@XZ.c)
 */

CByValueOperationInterrupt *__fastcall CByValueOperationInterrupt::`scalar deleting destructor'(
        CByValueOperationInterrupt *this,
        char a2)
{
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
