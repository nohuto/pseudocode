/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z
 * Callers:
 *     ??1CGCTask@@MEAA@XZ
 *     ?Release@CUADBLog@@QEAAKXZ
 * Callees:
 *     ??1CUADBLog@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
