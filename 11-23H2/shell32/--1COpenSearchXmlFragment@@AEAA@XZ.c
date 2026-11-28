/*
 * XREFs of ??1COpenSearchXmlFragment@@AEAA@XZ @ 0x180624A6C
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1806258A0 (-Release@COpenSearchXmlFragment@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall COpenSearchXmlFragment::~COpenSearchXmlFragment(COpenSearchXmlFragment *this)
{
  *(_QWORD *)this = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
  *((_QWORD *)this + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
}
