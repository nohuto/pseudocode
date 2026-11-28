/*
 * XREFs of ??1CProviderTypeAheadResult@@QEAA@XZ @ 0x18058E1D0
 * Callers:
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x18058E3C0 (-Release@CProviderTypeAheadResult@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CProviderTypeAheadResult::~CProviderTypeAheadResult(CProviderTypeAheadResult *this)
{
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
