/*
 * XREFs of ??1CProviderTypeAheadResult@@QEAA@XZ
 * Callers:
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

void __fastcall CProviderTypeAheadResult::~CProviderTypeAheadResult(CProviderTypeAheadResult *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
