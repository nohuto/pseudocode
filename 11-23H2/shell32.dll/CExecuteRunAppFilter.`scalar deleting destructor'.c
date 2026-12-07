/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ
 * Callees:
 *     ??1CExecuteRunAppFilter@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::`scalar deleting destructor'(
        CExecuteRunAppFilter *this,
        char a2)
{
  CExecuteRunAppFilter::~CExecuteRunAppFilter(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
