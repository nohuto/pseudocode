/*
 * XREFs of ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z
 * Callees:
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 */

__int64 __fastcall CReplaceAppointmentOperation::RuntimeClassInitialize(
        CReplaceAppointmentOperation *this,
        const unsigned __int16 *a2,
        struct Windows::ApplicationModel::Appointments::IAppointment *a3,
        const unsigned __int16 *a4,
        struct CAppointmentHostedWindowActivationInfo *a5)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)this + 9, (__int64)a5);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(
    (__int64 *)this + 8,
    (__int64)a3);
  if ( !a2 )
  {
    return 2147500035LL;
  }
  result = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 11, a2);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( a4 )
  {
    return Windows::Internal::String::_InitializeHelper((HSTRING *)this + 12, a4);
  }
  else
  {
    return 2147500035LL;
  }
}
