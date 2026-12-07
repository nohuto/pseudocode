/*
 * XREFs of ??_ECShellDispatch@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECShellDispatch@@OBI@EAAPEAXI@Z
 *     ??_ECShellDispatch@@OEA@EAAPEAXI@Z
 *     ?Release@CShellDispatch@@UEAAKXZ
 * Callees:
 *     ??1CShellDispatch@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CShellDispatch *__fastcall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  CShellDispatch::~CShellDispatch(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
