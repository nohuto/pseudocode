/*
 * XREFs of ??1CProviderTypeAheadResult@@QEAA@XZ @ 0x18063C4BC
 * Callers:
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x18063C6A0 (-Release@CProviderTypeAheadResult@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CProviderTypeAheadResult::~CProviderTypeAheadResult(CProviderTypeAheadResult *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
