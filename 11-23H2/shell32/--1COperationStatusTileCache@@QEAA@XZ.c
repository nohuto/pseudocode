/*
 * XREFs of ??1COperationStatusTileCache@@QEAA@XZ @ 0x1803F46B0
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1803F44FC (--1COperationStatusTile@@EEAA@XZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall COperationStatusTileCache::~COperationStatusTileCache(COperationStatusTileCache *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 9);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 8);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this);
}
