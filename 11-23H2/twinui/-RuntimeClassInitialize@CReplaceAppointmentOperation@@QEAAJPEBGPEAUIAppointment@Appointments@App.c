/*
 * XREFs of ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180190528
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180187238 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@A_ea_180187238.c)
 * Callees:
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180189CE0 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180189D3C (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180191DF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

int __fastcall CReplaceAppointmentOperation::RuntimeClassInitialize(
        CReplaceAppointmentOperation *this,
        const unsigned __int16 *a2,
        struct Windows::ApplicationModel::Appointments::IAppointment *a3,
        const unsigned __int16 *a4,
        struct CAppointmentHostedWindowActivationInfo *a5)
{
  int result; // eax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)this + 9, (__int64)a5);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(
    (__int64 *)this + 8,
    (__int64)a3);
  if ( !a2 )
    return -2147467261;
  result = Windows::Internal::String::_InitializeHelper((CReplaceAppointmentOperation *)((char *)this + 88), a2);
  if ( result < 0 )
    return result;
  if ( a4 )
    return Windows::Internal::String::_InitializeHelper((CReplaceAppointmentOperation *)((char *)this + 96), a4);
  else
    return -2147467261;
}
