/*
 * XREFs of _CAudioSrv::QueueOnDeviceWorkItem_::_1_::dtor$1_1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCOnDeviceWorkItem@@U?$default_delete@VCOnDeviceWorkItem@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CAudioSrv::QueueOnDeviceWorkItem_::_1_::dtor_1_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<COnDeviceWorkItem>::~unique_ptr<COnDeviceWorkItem>((__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 136));
}
