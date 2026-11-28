/*
 * XREFs of ??1CCalendarControl@@EEAA@XZ @ 0x180253D9C
 * Callers:
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180253F20 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCalendarControl::~CCalendarControl(CCalendarControl *this)
{
  HWND v2; // rcx

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CCalendarControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCalendarControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CCalendarControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CCalendarControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CCalendarControl::`vftable'{for `IDrawPropertyControl'};
  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_QWORD *)this + 15) = 0LL;
    DestroyWindow(v2);
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
