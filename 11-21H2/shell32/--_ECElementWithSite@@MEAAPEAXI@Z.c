/*
 * XREFs of ??_ECElementWithSite@@MEAAPEAXI@Z @ 0x1801F88B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18004B774 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CElementWithSite *__fastcall CElementWithSite::`vector deleting destructor'(CElementWithSite *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
