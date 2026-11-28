/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180416670
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x1804168E0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x18041663C (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
