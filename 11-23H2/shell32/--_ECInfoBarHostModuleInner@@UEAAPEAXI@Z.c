/*
 * XREFs of ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x1800659F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoBarHostModuleInner@@UEAA@XZ @ 0x180065B7C (--1CInfoBarHostModuleInner@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CInfoBarHostModuleInner *__fastcall CInfoBarHostModuleInner::`vector deleting destructor'(
        CInfoBarHostModuleInner *this,
        char a2)
{
  CInfoBarHostModuleInner::~CInfoBarHostModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x100uLL);
  return this;
}
