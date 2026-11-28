/*
 * XREFs of ??1CIconListControl@@EEAA@XZ @ 0x18001758C
 * Callers:
 *     ??_GCIconListControl@@EEAAPEAXI@Z @ 0x180017550 (--_GCIconListControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180017BE4 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9EF8 (--1-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH0@ZU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIconListControl::~CIconListControl(CIconListControl *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIconListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CIconListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CIconListControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CIconListControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CIconListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CIconListControl::`vftable';
  CIconListControl::_ClearValues(this);
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((char *)this + 368);
  CoTaskMemFree(*((LPVOID *)this + 45));
  v2 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 44) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>((char *)this + 344);
  CPropertyControlBase::~CPropertyControlBase(this);
}
