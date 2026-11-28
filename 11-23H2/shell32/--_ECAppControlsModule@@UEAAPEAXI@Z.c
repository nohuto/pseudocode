/*
 * XREFs of ??_ECAppControlsModule@@UEAAPEAXI@Z @ 0x18052E610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800295A8 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAppControlsModule *__fastcall CAppControlsModule::`vector deleting destructor'(CAppControlsModule *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
