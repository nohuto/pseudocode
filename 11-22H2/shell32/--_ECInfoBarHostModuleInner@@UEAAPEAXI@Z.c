/*
 * XREFs of ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x18006D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoBarHostModuleInner@@UEAA@XZ @ 0x18003F898 (--1CInfoBarHostModuleInner@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
