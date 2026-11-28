/*
 * XREFs of ??_ECImpIDispatch@@MEAAPEAXI@Z @ 0x1806426D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18002D304 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CImpIDispatch *__fastcall CImpIDispatch::`vector deleting destructor'(CImpIDispatch *this, char a2)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
