/*
 * XREFs of ??0CSHAccessibleBase@@QEAA@XZ
 * Callers:
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::CSHAccessibleBase(CSHAccessibleBase *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 1);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 2);
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  return this;
}
