/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18049C6D0
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x18049C920 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x18049C69C (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
