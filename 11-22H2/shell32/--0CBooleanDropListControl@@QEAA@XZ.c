/*
 * XREFs of ??0CBooleanDropListControl@@QEAA@XZ @ 0x1803E31B8
 * Callers:
 *     CBooleanPropertyControl_CreateInstance @ 0x1803E8150 (CBooleanPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CDropListControlBase@@QEAA@XZ @ 0x1803E3224 (--0CDropListControlBase@@QEAA@XZ.c)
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
