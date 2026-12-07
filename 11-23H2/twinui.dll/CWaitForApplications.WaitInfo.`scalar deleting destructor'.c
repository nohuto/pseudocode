/*
 * XREFs of ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z
 * Callers:
 *     ??1CWaitForApplications@@QEAA@XZ
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

CWaitForApplications::WaitInfo *__fastcall CWaitForApplications::WaitInfo::`scalar deleting destructor'(
        CWaitForApplications::WaitInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
  return this;
}
