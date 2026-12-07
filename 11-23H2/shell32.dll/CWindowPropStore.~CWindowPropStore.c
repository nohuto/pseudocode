/*
 * XREFs of ??1CWindowPropStore@@AEAA@XZ
 * Callers:
 *     SHGetPropertyStoreForWindow
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ
 */

void __fastcall CWindowPropStore::~CWindowPropStore(CWindowPropStore *this)
{
  *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 6);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
}
