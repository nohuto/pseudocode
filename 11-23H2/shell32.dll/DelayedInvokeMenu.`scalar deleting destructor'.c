/*
 * XREFs of ??_GDelayedInvokeMenu@@QEAAPEAXI@Z
 * Callers:
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DelayedInvokeMenu *__fastcall DelayedInvokeMenu::`scalar deleting destructor'(DelayedInvokeMenu *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 1);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this);
  operator delete(this);
  return this;
}
