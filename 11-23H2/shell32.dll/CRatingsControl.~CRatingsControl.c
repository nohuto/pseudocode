/*
 * XREFs of ??1CRatingsControl@@EEAA@XZ
 * Callers:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z
 *     ??$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ
 *     ImageList_Destroy
 */

void __fastcall CRatingsControl::~CRatingsControl(CRatingsControl *this)
{
  HWND v2; // rcx
  struct _IMAGELIST *v3; // rcx

  *(_QWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 18) = 1000;
  v2 = (HWND)*((_QWORD *)this + 20);
  if ( v2 )
  {
    *((_QWORD *)this + 20) = 0LL;
    DestroyWindow(v2);
  }
  v3 = (struct _IMAGELIST *)*((_QWORD *)this + 16);
  if ( v3 )
  {
    ImageList_Destroy(v3);
  }
  SafeRelease<IImageList>((__int64 *)this + 17);
  SafeRelease<IPropertyControlSite>((__int64 *)this + 11);
  SafeRelease<IUnknown>((__int64 *)this + 10);
  SafeRelease<IPropertyDescription>((__int64 *)this + 12);
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
}
