/*
 * XREFs of ??_ECStatusBarModuleInner@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarModuleInner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::`vector deleting destructor'(
        CStatusBarModuleInner *this,
        char a2)
{
  CStatusBarModuleInner::~CStatusBarModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
