/*
 * XREFs of ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x18031F750
 * Callers:
 *     ??1CWaitForApplications@@QEAA@XZ @ 0x18031F4AC (--1CWaitForApplications@@QEAA@XZ.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180326AD8 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180346164 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CWaitForApplications::WaitInfo *__fastcall CWaitForApplications::WaitInfo::`scalar deleting destructor'(
        CWaitForApplications::WaitInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
  return this;
}
