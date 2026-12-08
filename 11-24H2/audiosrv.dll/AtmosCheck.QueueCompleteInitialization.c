/*
 * XREFs of ?QueueCompleteInitialization@AtmosCheck@@AEAAJW4AtmosRegistration@@@Z
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 *     ??1?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _lambda_258225dc8149c13e7939fe27cb58df84_::_lambda_258225dc8149c13e7939fe27cb58df84_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_258225dc8149c13e7939fe27cb58df84___
 */

__int64 __fastcall AtmosCheck::QueueCompleteInitialization(__int64 a1)
{
  __int64 v1; // rbx
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7[4]; // [rsp+28h] [rbp-20h] BYREF
  struct _GUID v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1;
  v6 = 1;
  wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
    &v8,
    a1);
  v2 = (__int64 *)lambda_258225dc8149c13e7939fe27cb58df84_::_lambda_258225dc8149c13e7939fe27cb58df84_(
                    (__int64)v7,
                    (__int64 *)&v8,
                    &v6);
  LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_258225dc8149c13e7939fe27cb58df84___(
                  v4,
                  v3,
                  *(_DWORD *)(v1 + 252),
                  v2);
  ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>(v7);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v8);
  return (unsigned int)v1;
}
