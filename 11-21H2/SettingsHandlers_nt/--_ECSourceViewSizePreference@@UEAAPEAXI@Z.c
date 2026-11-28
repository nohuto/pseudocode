/*
 * XREFs of ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x18017F650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSourceViewSizePreference@@UEAA@XZ @ 0x18017F3C4 (--1CSourceViewSizePreference@@UEAA@XZ.c)
 */

CSourceViewSizePreference *__fastcall CSourceViewSizePreference::`vector deleting destructor'(
        CSourceViewSizePreference *this,
        char a2)
{
  CSourceViewSizePreference::~CSourceViewSizePreference(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
