/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ
 * Callers:
 *     ??1CCalendarControl@@EEAA@XZ
 *     ??1CDropListControlBase@@MEAA@XZ
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ
 *     ??1CIconListControl@@EEAA@XZ
 *     ??1CMVPEditControl@@UEAA@XZ
 *     ??1CPathPropertyControl@@UEAA@XZ
 *     ??1CPinPropertyControl@@UEAA@XZ
 *     ??1CStaticPropertyControl@@EEAA@XZ
 *     ??1CTextPropertyControl@@EEAA@XZ
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z
 *     _CCalendarControl::CCalendarControl_::_1_::dtor$0
 *     _CMVPEditControl::CMVPEditControl_::_1_::dtor$0
 *     _CStaticPropertyControl::CStaticPropertyControl_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z
 *     ??$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CPinPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 49) = 1000;
  *((_DWORD *)this + 59) = 1;
  v2 = (HWND)*((_QWORD *)this + 16);
  if ( v2 )
  {
    *((_QWORD *)this + 16) = 0LL;
    DestroyWindow(v2);
  }
  v3 = (HWND)*((_QWORD *)this + 14);
  if ( v3 )
  {
    *((_QWORD *)this + 14) = 0LL;
    DestroyWindow(v3);
  }
  SafeRelease<IPropertyControlSite>((__int64 *)this + 10);
  SafeRelease<IAccPropServices>((__int64 *)this + 40);
  SafeRelease<IPropertyDescription>((__int64 *)this + 11);
  v4 = (void *)*((_QWORD *)this + 27);
  if ( v4 )
  {
    DeleteObject(v4);
  }
  CloseThemeData(*((HTHEME *)this + 20));
  CloseThemeData(*((HTHEME *)this + 21));
  LocalFree(*((HLOCAL *)this + 22));
  LocalFree(*((HLOCAL *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 30));
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase((CPropertyControlBase *)((char *)this + 16));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
