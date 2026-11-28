/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801908E4
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801875B0 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_1801875B0.c)
 * Callees:
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018A2AC (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180192360 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

int __fastcall CRemoveAppointmentOperation::RuntimeClassInitialize(
        CRemoveAppointmentOperation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct CAppointmentHostedWindowActivationInfo *a4)
{
  int result; // eax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)this + 8, (__int64)a4);
  if ( !a2 )
    return -2147467261;
  result = Windows::Internal::String::_InitializeHelper((CRemoveAppointmentOperation *)((char *)this + 72), a2);
  if ( result < 0 )
    return result;
  if ( a3 )
    return Windows::Internal::String::_InitializeHelper((CRemoveAppointmentOperation *)((char *)this + 80), a3);
  else
    return -2147467261;
}
