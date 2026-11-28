/*
 * XREFs of ??1CWindowPropStore@@AEAA@XZ @ 0x1802FA2EC
 * Callers:
 *     SHGetPropertyStoreForWindow @ 0x1800C6730 (SHGetPropertyStoreForWindow.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18005BE14 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 */

void __fastcall CWindowPropStore::~CWindowPropStore(CWindowPropStore *this)
{
  *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 6);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
}
