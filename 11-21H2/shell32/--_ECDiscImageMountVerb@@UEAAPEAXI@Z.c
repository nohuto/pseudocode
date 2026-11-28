/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x180409040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18040900C (--1CDiscImageMountVerb@@UEAA@XZ.c)
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::`vector deleting destructor'(CDiscImageMountVerb *this, char a2)
{
  CDiscImageMountVerb::~CDiscImageMountVerb(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
