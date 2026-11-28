/*
 * XREFs of ??0CSHAccessibleBase@@QEAA@XZ @ 0x1800E1FB0
 * Callers:
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x18002D200 (--0CSHAccessibleHWNDBase@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E68C (--0IPropertyStore@@QEAA@XZ.c)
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
