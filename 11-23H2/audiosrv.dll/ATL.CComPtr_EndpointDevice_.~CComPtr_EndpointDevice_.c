/*
 * XREFs of ??1?$CComPtr@VEndpointDevice@@@ATL@@QEAA@XZ
 * Callers:
 *     _AudioDeviceMgr::CreateInstance_::_1_::dtor$0
 *     _EndpointDevice::CreateInstance_::_1_::dtor$0
 *     _PhoneCallAudio::CreateInstance_::_1_::dtor$0
 *     _PhoneTopology::CreateInstance_::_1_::dtor$0
 *     _TelephonyController::CreateInstance_::_1_::dtor$0
 *     _TelephonyControllerCallInstance::CreateInstance_::_1_::dtor$0
 * Callees:
 *     ??1?$CComPtrBase@VPhoneTopology@@@ATL@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComPtr<EndpointDevice>::~CComPtr<EndpointDevice>(__int64 *a1)
{
  return ATL::CComPtrBase<PhoneTopology>::~CComPtrBase<PhoneTopology>(a1);
}
