/*
 * XREFs of ??1CSHAccessibleHWNDBase@@UEAA@XZ
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ??1CRatingsControl@@EEAA@XZ
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z
 * Callees:
 *     ??1CSHAccessibleBase@@UEAA@XZ
 */

void __fastcall CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(this);
}
