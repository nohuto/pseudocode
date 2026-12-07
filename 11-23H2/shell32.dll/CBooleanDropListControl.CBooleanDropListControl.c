/*
 * XREFs of ??0CBooleanDropListControl@@QEAA@XZ
 * Callers:
 *     CBooleanPropertyControl_CreateInstance
 * Callees:
 *     ??0CDropListControlBase@@QEAA@XZ
 */

CBooleanDropListControl *__fastcall CBooleanDropListControl::CBooleanDropListControl(CBooleanDropListControl *this)
{
  CDropListControlBase::CDropListControlBase(this);
  *(_QWORD *)this = &CBooleanDropListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  return this;
}
