/*
 * XREFs of ??1?$ComPtr@VCBrokeredAppointmentsManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801897F0
 * Callers:
 *     ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180185DE0 (--$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 * Callees:
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18018F6E0 (-Release@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CBrokeredAppointmentsManager>::~ComPtr<CBrokeredAppointmentsManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(result);
  }
  return result;
}
