/*
 * XREFs of ??1CConfirmationInterrupt@@AEAA@XZ
 * Callers:
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConfirmationInterrupt::~CConfirmationInterrupt(CConfirmationInterrupt *this)
{
  *(_QWORD *)this = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
  *((_QWORD *)this + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 11);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 10);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 9);
  CoTaskMemFree(*((LPVOID *)this + 8));
}
