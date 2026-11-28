/*
 * XREFs of ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x18004CD30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18004CC54 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::`vector deleting destructor'(
        CStatusBarModuleInner *this,
        char a2)
{
  CStatusBarModuleInner::~CStatusBarModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x158uLL);
  return this;
}
