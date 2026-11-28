/*
 * XREFs of ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x180309B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x1800102B0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CRemoveMediaServerCommand *__fastcall CRemoveMediaServerCommand::`vector deleting destructor'(
        CRemoveMediaServerCommand *this,
        char a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 11);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
