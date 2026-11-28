/*
 * XREFs of ??1CWindowPropStore@@AEAA@XZ @ 0x1802A4CB4
 * Callers:
 *     SHGetPropertyStoreForWindow @ 0x1800CE4E0 (SHGetPropertyStoreForWindow.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 */

void __fastcall CWindowPropStore::~CWindowPropStore(CWindowPropStore *this)
{
  *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 6);
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 5);
}
