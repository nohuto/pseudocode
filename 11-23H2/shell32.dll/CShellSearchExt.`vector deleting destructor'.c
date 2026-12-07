/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ
 * Callees:
 *     ??1CShellSearchExt@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
