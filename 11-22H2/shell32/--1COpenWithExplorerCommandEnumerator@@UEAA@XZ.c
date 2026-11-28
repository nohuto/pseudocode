/*
 * XREFs of ??1COpenWithExplorerCommandEnumerator@@UEAA@XZ @ 0x1802FC8D0
 * Callers:
 *     ??_ECOpenWithExplorerCommandEnumerator@@UEAAPEAXI@Z @ 0x180309A50 (--_ECOpenWithExplorerCommandEnumerator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenWithExplorerCommandEnumerator::~COpenWithExplorerCommandEnumerator(
        COpenWithExplorerCommandEnumerator *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 8) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
