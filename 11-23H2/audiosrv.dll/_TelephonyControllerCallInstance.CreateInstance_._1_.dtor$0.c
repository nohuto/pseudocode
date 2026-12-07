/*
 * XREFs of _TelephonyControllerCallInstance::CreateInstance_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@VEndpointDevice@@@ATL@@QEAA@XZ
 */

__int64 __fastcall TelephonyControllerCallInstance::CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<EndpointDevice>::~CComPtr<EndpointDevice>((__int64 *)(a2 + 88));
}
