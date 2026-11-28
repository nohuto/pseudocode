/*
 * XREFs of ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18065E994
 * Callers:
 *     ??_ECShellDispatch@@OBI@EAAPEAXI@Z @ 0x180181D20 (--_ECShellDispatch@@OBI@EAAPEAXI@Z.c)
 *     ??_ECShellDispatch@@OEA@EAAPEAXI@Z @ 0x180181D40 (--_ECShellDispatch@@OEA@EAAPEAXI@Z.c)
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x1801DE500 (-Release@CShellDispatch@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellDispatch@@MEAA@XZ @ 0x18065E934 (--1CShellDispatch@@MEAA@XZ.c)
 */

CShellDispatch *__fastcall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  CShellDispatch::~CShellDispatch(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
