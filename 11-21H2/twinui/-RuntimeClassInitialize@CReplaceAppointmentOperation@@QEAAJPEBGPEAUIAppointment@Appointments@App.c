/*
 * XREFs of ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015EFF8
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180155E3C (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@A_ea_180155E3C.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801587A0 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801587FC (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::RuntimeClassInitialize(
        CReplaceAppointmentOperation *this,
        const WCHAR *a2,
        struct Windows::ApplicationModel::Appointments::IAppointment *a3,
        const WCHAR *a4,
        struct CAppointmentHostedWindowActivationInfo *a5)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)this + 9, (__int64)a5);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(
    (__int64 *)this + 8,
    (__int64)a3);
  if ( !a2 )
    return 2147500035LL;
  result = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 11, a2);
  if ( (int)result < 0 )
    return result;
  if ( a4 )
    return Windows::Internal::String::_InitializeHelper((HSTRING *)this + 12, a4);
  else
    return 2147500035LL;
}
