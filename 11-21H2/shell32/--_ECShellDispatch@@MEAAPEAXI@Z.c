/*
 * XREFs of ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x1805B1AC4
 * Callers:
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x180102880 (-Release@CShellDispatch@@UEAAKXZ.c)
 *     ??_ECShellDispatch@@OBI@EAAPEAXI@Z @ 0x18014C230 (--_ECShellDispatch@@OBI@EAAPEAXI@Z.c)
 *     ??_ECShellDispatch@@OEA@EAAPEAXI@Z @ 0x18014C250 (--_ECShellDispatch@@OEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellDispatch@@MEAA@XZ @ 0x1805B1A64 (--1CShellDispatch@@MEAA@XZ.c)
 */

CShellDispatch *__fastcall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  CShellDispatch::~CShellDispatch(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
