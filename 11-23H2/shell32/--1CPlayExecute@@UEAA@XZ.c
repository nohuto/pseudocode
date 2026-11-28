/*
 * XREFs of ??1CPlayExecute@@UEAA@XZ @ 0x1802FC180
 * Callers:
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1803092E0 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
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
