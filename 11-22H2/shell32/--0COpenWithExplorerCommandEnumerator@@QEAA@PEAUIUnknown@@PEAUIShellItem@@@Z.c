/*
 * XREFs of ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802FC548
 * Callers:
 *     CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___ @ 0x1802FBD30 (CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___.c)
 * Callees:
 *     ??0?$CComPtr@UIShellItem@@@ATL@@QEAA@PEAUIShellItem@@@Z @ 0x1802FC400 (--0-$CComPtr@UIShellItem@@@ATL@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x1802FC504 (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
COpenWithExplorerCommandEnumerator *__fastcall COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator(
        COpenWithExplorerCommandEnumerator *this,
        struct IUnknown *a2,
        struct IShellItem *a3)
{
  CObjectWithSite::CObjectWithSite(this, a2);
  *(_QWORD *)this = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  ATL::CComPtr<IShellItem>::CComPtr<IShellItem>((_QWORD *)this + 5, (__int64)a3);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
