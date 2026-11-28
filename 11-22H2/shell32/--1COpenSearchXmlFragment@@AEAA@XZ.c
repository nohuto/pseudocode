/*
 * XREFs of ??1COpenSearchXmlFragment@@AEAA@XZ @ 0x1806254BC
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1806262F0 (-Release@COpenSearchXmlFragment@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall COpenSearchXmlFragment::~COpenSearchXmlFragment(COpenSearchXmlFragment *this)
{
  *(_QWORD *)this = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
  *((_QWORD *)this + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
}
