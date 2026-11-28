/*
 * XREFs of ??1CStaticPropertyControl@@EEAA@XZ @ 0x180384F88
 * Callers:
 *     ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x180385040 (--_ECStaticPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z @ 0x18003A438 (--$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CStaticPropertyControl::~CStaticPropertyControl(CStaticPropertyControl *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CStaticPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CStaticPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CStaticPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CStaticPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 49) = 1000;
  SafeRelease<IUnknown>((__int64 *)this + 41);
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  SafeRelease<IDrawPropertyControl>((__int64 *)this + 42);
  CPropertyControlBase::~CPropertyControlBase(this);
}
