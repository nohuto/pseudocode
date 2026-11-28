/*
 * XREFs of ??_GCProperTreeModuleInner@@UEAAPEAXI@Z @ 0x18004C420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18004B774 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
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
