/*
 * XREFs of ??_ECObjectWithSite@@UEAAPEAXI@Z @ 0x180252780
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
CObjectWithSite *__fastcall CObjectWithSite::`vector deleting destructor'(CObjectWithSite *this, char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
