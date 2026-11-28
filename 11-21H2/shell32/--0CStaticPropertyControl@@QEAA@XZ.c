/*
 * XREFs of ??0CStaticPropertyControl@@QEAA@XZ @ 0x180384EE8
 * Callers:
 *     CStaticPropertyControl_CreateInstance @ 0x18016C550 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x1800179FC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z @ 0x18016C4E0 (-SetFlags@CStaticPropertyControl@@UEAAJHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
CStaticPropertyControl *__fastcall CStaticPropertyControl::CStaticPropertyControl(CStaticPropertyControl *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 1, 4);
  *(_QWORD *)this = &CStaticPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CStaticPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CStaticPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CStaticPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = 0LL;
  CStaticPropertyControl::SetFlags((CStaticPropertyControl *)((char *)this + 64), 2, 2);
  return this;
}
