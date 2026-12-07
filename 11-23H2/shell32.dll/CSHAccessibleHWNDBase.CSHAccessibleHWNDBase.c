/*
 * XREFs of ??0CSHAccessibleHWNDBase@@QEAA@XZ
 * Callers:
 *     ??0CPropertyControlBase@@IEAA@HH@Z
 *     ??0CRatingsControl@@QEAA@XZ
 * Callees:
 *     ??0CSHAccessibleBase@@QEAA@XZ
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  CSHAccessibleBase::CSHAccessibleBase(this);
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  return this;
}
