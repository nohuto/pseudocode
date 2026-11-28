/*
 * XREFs of ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18065F3D4
 * Callers:
 *     ??_ECShellDispatch@@OBI@EAAPEAXI@Z @ 0x1801817D0 (--_ECShellDispatch@@OBI@EAAPEAXI@Z.c)
 *     ??_ECShellDispatch@@OEA@EAAPEAXI@Z @ 0x1801817F0 (--_ECShellDispatch@@OEA@EAAPEAXI@Z.c)
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x1801DE090 (-Release@CShellDispatch@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellDispatch@@MEAA@XZ @ 0x18065F374 (--1CShellDispatch@@MEAA@XZ.c)
 */

CShellDispatch *__fastcall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  CShellDispatch::~CShellDispatch(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
