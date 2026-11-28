/*
 * XREFs of ??1CTextPropertyControl@@EEAA@XZ @ 0x1803E376C
 * Callers:
 *     ??_ECTextPropertyControl@@EEAAPEAXI@Z @ 0x1803E3AD0 (--_ECTextPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTextPropertyControl::~CTextPropertyControl(CTextPropertyControl *this)
{
  HWND v2; // rcx

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 88) = 1;
  *((_QWORD *)this + 2) = &CTextPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CTextPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  PropVariantClear((PROPVARIANT *)((char *)this + 328));
  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_QWORD *)this + 15) = 0LL;
    DestroyWindow(v2);
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
