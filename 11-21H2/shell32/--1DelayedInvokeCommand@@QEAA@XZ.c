/*
 * XREFs of ??1DelayedInvokeCommand@@QEAA@XZ @ 0x1803CFC50
 * Callers:
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x1803CFD4C (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 */

void __fastcall DelayedInvokeCommand::~DelayedInvokeCommand(DelayedInvokeCommand *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this);
}
