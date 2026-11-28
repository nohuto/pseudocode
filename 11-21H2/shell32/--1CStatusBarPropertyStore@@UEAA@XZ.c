/*
 * XREFs of ??1CStatusBarPropertyStore@@UEAA@XZ @ 0x180048C5C
 * Callers:
 *     ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x180048C20 (--_ECStatusBarPropertyStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CStatusBarPropertyStore::~CStatusBarPropertyStore(CStatusBarPropertyStore *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 16);
  *(_QWORD *)this = &CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
