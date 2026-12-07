/*
 * XREFs of ??1CShellMenuCallbackWrapper@@EEAA@XZ
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellMenuCallback@@@@YAXPEAPEAUIShellMenuCallback@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellMenuCallbackWrapper::~CShellMenuCallbackWrapper(CShellMenuCallbackWrapper *this)
{
  *(_QWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellMenuCallback>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
