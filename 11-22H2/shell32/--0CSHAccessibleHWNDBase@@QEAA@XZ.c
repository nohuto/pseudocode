/*
 * XREFs of ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x18004E310
 * Callers:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18004E218 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     ??0CRatingsControl@@QEAA@XZ @ 0x1804C7AAC (--0CRatingsControl@@QEAA@XZ.c)
 * Callees:
 *     ??0CSHAccessibleBase@@QEAA@XZ @ 0x1800E1DF0 (--0CSHAccessibleBase@@QEAA@XZ.c)
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  CSHAccessibleBase::CSHAccessibleBase(this);
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  return this;
}
