/*
 * XREFs of ??1DelayedInvokeCommand@@QEAA@XZ
 * Callers:
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

void __fastcall DelayedInvokeCommand::~DelayedInvokeCommand(DelayedInvokeCommand *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this);
}
