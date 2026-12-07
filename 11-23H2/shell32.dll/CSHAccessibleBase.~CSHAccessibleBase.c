/*
 * XREFs of ??1CSHAccessibleBase@@UEAA@XZ
 * Callers:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ
 *     ??_ECSHAccessibleBase@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z
 */

void __fastcall CSHAccessibleBase::~CSHAccessibleBase(CSHAccessibleBase *this)
{
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<ITypeInfo>((__int64 *)this + 4);
}
