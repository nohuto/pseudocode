/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x18061D2B0
 * Callers:
 *     ??1CGCTask@@MEAA@XZ @ 0x180080914 (--1CGCTask@@MEAA@XZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1801DAE84 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x18061D188 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
