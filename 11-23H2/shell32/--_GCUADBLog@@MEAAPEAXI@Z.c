/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x18061C860
 * Callers:
 *     ??1CGCTask@@MEAA@XZ @ 0x180084890 (--1CGCTask@@MEAA@XZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1801DB2F4 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x18061C738 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
