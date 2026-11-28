/*
 * XREFs of ??1CDropListControlBase@@MEAA@XZ @ 0x1803E2CF0
 * Callers:
 *     ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x1803E2DAC (--1CEnumeratedDropListControl@@MEAA@XZ.c)
 *     ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x1803E3130 (--_GCDropListControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropListControlBase::~CDropListControlBase(CDropListControlBase *this)
{
  HWND v2; // rcx
  void *v3; // rcx

  *((_QWORD *)this + 15) = 0LL;
  *(_QWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 49) = 1000;
  *((_QWORD *)this + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 84) = 1;
  v2 = (HWND)*((_QWORD *)this + 41);
  if ( v2 )
  {
    *((_QWORD *)this + 41) = 0LL;
    DestroyWindow(v2);
  }
  v3 = (void *)*((_QWORD *)this + 43);
  if ( v3 )
    CloseThemeData(v3);
  CPropertyControlBase::~CPropertyControlBase(this);
}
