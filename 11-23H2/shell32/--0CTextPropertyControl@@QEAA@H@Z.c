/*
 * XREFs of ??0CTextPropertyControl@@QEAA@H@Z @ 0x1803E2B8C
 * Callers:
 *     CSingleLineTextControl_CreateInstance @ 0x1801B7260 (CSingleLineTextControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x1803E7C30 (CMultiLineTextControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18002D108 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::CTextPropertyControl(CTextPropertyControl *this, int a2)
{
  CTextPropertyControl *result; // rax

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  *((_DWORD *)this + 89) = a2;
  *(_QWORD *)this = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CTextPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CTextPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  result = this;
  *((_DWORD *)this + 90) = a2;
  *((_DWORD *)this + 91) = a2;
  return result;
}
