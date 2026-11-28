/*
 * XREFs of ??1CPlayExecute@@UEAA@XZ @ 0x1802A6BFC
 * Callers:
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1802B2240 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlayExecute::~CPlayExecute(CPlayExecute *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 15);
  CExecuteCommandBase::~CExecuteCommandBase(this);
}
