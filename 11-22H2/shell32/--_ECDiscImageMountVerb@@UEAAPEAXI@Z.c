/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x18048DD10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18048DCDC (--1CDiscImageMountVerb@@UEAA@XZ.c)
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::`vector deleting destructor'(CDiscImageMountVerb *this, char a2)
{
  CDiscImageMountVerb::~CDiscImageMountVerb(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
