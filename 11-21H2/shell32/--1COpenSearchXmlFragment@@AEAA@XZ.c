/*
 * XREFs of ??1COpenSearchXmlFragment@@AEAA@XZ @ 0x180576C2C
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x180577A60 (-Release@COpenSearchXmlFragment@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 */

void __fastcall COpenSearchXmlFragment::~COpenSearchXmlFragment(COpenSearchXmlFragment *this)
{
  *(_QWORD *)this = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
  *((_QWORD *)this + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
}
