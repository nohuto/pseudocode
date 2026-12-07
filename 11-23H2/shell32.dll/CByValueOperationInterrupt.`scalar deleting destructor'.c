/*
 * XREFs of ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CByValueOperationInterrupt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CByValueOperationInterrupt *__fastcall CByValueOperationInterrupt::`scalar deleting destructor'(
        CByValueOperationInterrupt *this,
        char a2)
{
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
