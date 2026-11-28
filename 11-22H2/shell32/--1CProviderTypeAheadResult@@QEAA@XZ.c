/*
 * XREFs of ??1CProviderTypeAheadResult@@QEAA@XZ @ 0x18063CF0C
 * Callers:
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x18063D0F0 (-Release@CProviderTypeAheadResult@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CProviderTypeAheadResult::~CProviderTypeAheadResult(CProviderTypeAheadResult *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
