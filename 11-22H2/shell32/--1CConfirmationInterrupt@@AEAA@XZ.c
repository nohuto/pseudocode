/*
 * XREFs of ??1CConfirmationInterrupt@@AEAA@XZ @ 0x1804E48B8
 * Callers:
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1804E70D0 (-Release@CConfirmationInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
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
