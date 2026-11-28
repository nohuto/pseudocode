/*
 * XREFs of ??_GCProperTreeModuleInner@@UEAAPEAXI@Z @ 0x18006D320
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18003D5A8 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CProperTreeModuleInner *__fastcall CProperTreeModuleInner::`scalar deleting destructor'(
        CProperTreeModuleInner *this,
        char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x138uLL);
  return this;
}
