/*
 * XREFs of ??1?$unique_ptr@VCOnDeviceWorkItem@@U?$default_delete@VCOnDeviceWorkItem@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CAudioSrv::QueueOnDeviceWorkItem_::_1_::dtor$1_0
 *     _CAudioSrv::QueueOnDeviceWorkItem_::_1_::dtor$1_1
 *     _CAudioSrv::QueueOnDeviceWorkItem_::_1_::dtor$2_0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::unique_ptr<COnDeviceWorkItem>::~unique_ptr<COnDeviceWorkItem>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (**v1)(v1, 1LL);
  }
  return result;
}
