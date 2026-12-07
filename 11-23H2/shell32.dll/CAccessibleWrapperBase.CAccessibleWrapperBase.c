/*
 * XREFs of ??0CAccessibleWrapperBase@@QEAA@PEAUIAccessible@@@Z
 * Callers:
 *     ??0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CAccessibleWrapperBase *__fastcall CAccessibleWrapperBase::CAccessibleWrapperBase(
        CAccessibleWrapperBase *this,
        struct IAccessible *a2)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 2);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CAccessibleWrapperBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessibleWrapperBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CAccessibleWrapperBase::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  ((void (__fastcall *)(struct IAccessible *))a2->lpVtbl->AddRef)(a2);
  return this;
}
