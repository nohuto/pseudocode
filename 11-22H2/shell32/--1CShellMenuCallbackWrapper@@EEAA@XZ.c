/*
 * XREFs of ??1CShellMenuCallbackWrapper@@EEAA@XZ @ 0x18066AE64
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x18066AF2C (--_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellMenuCallback@@@@YAXPEAPEAUIShellMenuCallback@@@Z @ 0x18004954C (--$SafeRelease@UIShellMenuCallback@@@@YAXPEAPEAUIShellMenuCallback@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
