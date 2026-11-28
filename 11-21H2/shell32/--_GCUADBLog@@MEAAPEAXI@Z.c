/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x18056E810
 * Callers:
 *     ??1CGCTask@@MEAA@XZ @ 0x18009960C (--1CGCTask@@MEAA@XZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18056F05C (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x18056E6E0 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
