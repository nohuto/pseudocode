/*
 * XREFs of ?SetEndpointLevels@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@_K@Z
 * Callers:
 *     ?SetDefaultEndpoint@CDefaultDeviceManager@@QEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     ??0?$forward_list@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??1?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAA@XZ
 *     ??4?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAAPEAUIMMEndpointInternal@@PEAUIUnknown@@@Z
 *     ?SetEndpointLevel@@YAJPEAUIMMEndpointInternal@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetEndpointLevels(__int64 a1, unsigned int a2, __int64 a3)
{
  struct IUnknown *v5; // rdx
  int v6; // ebx
  struct IUnknown *v8; // [rsp+48h] [rbp+20h] BYREF

  std::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>(&v8);
  ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::operator=(&v8, v5);
  if ( v8 )
  {
    v6 = SetEndpointLevel((__int64)v8, a2, a3);
    if ( v6 >= 0 )
    {
      if ( a2 != 1 || (v6 = SetEndpointLevel((__int64)v8, 0, a3), v6 >= 0) )
      {
        if ( !a2 )
        {
          v6 = SetEndpointLevel((__int64)v8, 1u, a3);
        }
      }
    }
  }
  else
  {
    v6 = -2147024809;
  }
  ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>((__int64 *)&v8);
  return (unsigned int)v6;
}
