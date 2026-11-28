/*
 * XREFs of ??1COperationStatusTileCache@@QEAA@XZ @ 0x1803F4ED0
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1803F4D1C (--1COperationStatusTile@@EEAA@XZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall COperationStatusTileCache::~COperationStatusTileCache(COperationStatusTileCache *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 9);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 8);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this);
}
