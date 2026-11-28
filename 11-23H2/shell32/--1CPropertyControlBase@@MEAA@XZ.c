/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ @ 0x18002CFB8
 * Callers:
 *     ??1CPathPropertyControl@@UEAA@XZ @ 0x18002CA4C (--1CPathPropertyControl@@UEAA@XZ.c)
 *     ??1CPinPropertyControl@@UEAA@XZ @ 0x18002CABC (--1CPinPropertyControl@@UEAA@XZ.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x18002CC74 (--1CIconListControl@@EEAA@XZ.c)
 *     _CCalendarControl::CCalendarControl_::_1_::dtor$0 @ 0x180253D4E (_CCalendarControl--CCalendarControl_--_1_--dtor$0.c)
 *     ??1CCalendarControl@@EEAA@XZ @ 0x180253D9C (--1CCalendarControl@@EEAA@XZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1803E2CF0 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1803E2E4C (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1803E2F4C (--1CTextPropertyControl@@EEAA@XZ.c)
 *     _CStaticPropertyControl::CStaticPropertyControl_::_1_::dtor$0 @ 0x180406957 (_CStaticPropertyControl--CStaticPropertyControl_--_1_--dtor$0.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x18040696C (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     _CMVPEditControl::CMVPEditControl_::_1_::dtor$0 @ 0x18041AED0 (_CMVPEditControl--CMVPEditControl_--_1_--dtor$0.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18041AF6C (--1CMVPEditControl@@UEAA@XZ.c)
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x18050A7D0 (--_GCPropertyControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18002D240 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z @ 0x18002D26C (--$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z.c)
 *     ??$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z @ 0x18002D284 (--$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z.c)
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x18002D29C (--$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
  SafeRelease<IPropertyControlSite>((char *)this + 80);
  SafeRelease<IAccPropServices>((char *)this + 320);
  SafeRelease<IPropertyDescription>((char *)this + 88);
  v4 = (void *)*((_QWORD *)this + 27);
  if ( v4 )
    DeleteObject(v4);
  CloseThemeData(*((HTHEME *)this + 20));
  CloseThemeData(*((HTHEME *)this + 21));
  LocalFree(*((HLOCAL *)this + 22));
  LocalFree(*((HLOCAL *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 30));
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase((CPropertyControlBase *)((char *)this + 16));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
