/*
 * XREFs of ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoBarHostModuleInner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CInfoBarHostModuleInner *__fastcall CInfoBarHostModuleInner::`vector deleting destructor'(
        CInfoBarHostModuleInner *this,
        char a2)
{
  CInfoBarHostModuleInner::~CInfoBarHostModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
