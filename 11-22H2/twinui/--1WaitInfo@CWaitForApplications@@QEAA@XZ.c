/*
 * XREFs of ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x18031F574
 * Callers:
 *     _CWaitForApplications::AddWaitHandle_::_1_::dtor$2 @ 0x180346143 (_CWaitForApplications--AddWaitHandle_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CWaitForApplications::WaitInfo::~WaitInfo(CWaitForApplications::WaitInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
}
