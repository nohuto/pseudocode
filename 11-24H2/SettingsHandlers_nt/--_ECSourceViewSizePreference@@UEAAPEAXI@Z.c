/*
 * XREFs of ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x18020B5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSourceViewSizePreference@@UEAA@XZ @ 0x18020B448 (--1CSourceViewSizePreference@@UEAA@XZ.c)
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
