/*
 * XREFs of ??1DelayedInvokeCommand@@QEAA@XZ @ 0x18044FA2C
 * Callers:
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x18044FB1C (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall DelayedInvokeCommand::~DelayedInvokeCommand(DelayedInvokeCommand *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this);
}
