/*
 * XREFs of ??1CConflictDialogDataDecorator@@UEAA@XZ
 * Callers:
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CThreadRefTaker@@UEAA@XZ
 */

void __fastcall CConflictDialogDataDecorator::~CConflictDialogDataDecorator(CConflictDialogDataDecorator *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 8);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 6);
  CThreadRefTaker::~CThreadRefTaker((CConflictDialogDataDecorator *)((char *)this + 16));
}
