/*
 * XREFs of _GetAudioVolumeNotificationData_::_1_::dtor$0_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall GetAudioVolumeNotificationData_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)(a2 + 96));
}
