/*
 * XREFs of ??0CCalendarControl@@QEAA@XZ @ 0x1801F2A74
 * Callers:
 *     CCalendarControl_CreateInstance @ 0x1801F7F30 (CCalendarControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x1800179FC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     InitCommonControlsEx @ 0x1805DEDE0 (InitCommonControlsEx.c)
 */

// Hidden C++ exception states: #wind=1
CCalendarControl *__fastcall CCalendarControl::CCalendarControl(CCalendarControl *this)
{
  INITCOMMONCONTROLSEX picce; // [rsp+28h] [rbp-20h] BYREF

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  *(_QWORD *)this = &CCalendarControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCalendarControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CCalendarControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CCalendarControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CCalendarControl::`vftable'{for `IDrawPropertyControl'};
  picce.dwSize = 8;
  picce.dwICC = 256;
  InitCommonControlsEx(&picce);
  return this;
}
