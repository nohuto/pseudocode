/*
 * XREFs of ?AddEndpointDevice@AudioDeviceMgr@@AEAAJPEAUIMMDevice@@PEAPEAUIEndpointDevice@@@Z
 * Callers:
 *     ?EnumEndpointDevices@AudioDeviceMgr@@AEAAJXZ
 *     ?GetEndpointDevice@AudioDeviceMgr@@AEAAJPEBGPEAHPEAPEAUIEndpointDevice@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CopyTo@?$CComPtrBase@UIEndpointDevice@@@ATL@@QEAAJPEAPEAUIEndpointDevice@@@Z
 *     ?CreateInstance@EndpointDevice@@SAJPEAUIMMDevice@@PEAPEAUIEndpointDevice@@@Z
 *     ?CreatePhoneTopology@AudioDeviceMgr@@AEAAJPEAUIMMDevice@@PEAH@Z
 *     ?GetDataFlow@AudioDeviceMgr@@AEAAJPEAUIMMDevice@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?GetEndpointCollection@AudioDeviceMgr@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAPEAUIEndpointCollection@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AudioDeviceMgr::AddEndpointDevice(
        AudioDeviceMgr *this,
        struct IUnknown *a2,
        struct IEndpointDevice **a3)
{
  unsigned int v6; // ebx
  int DataFlow; // eax
  AudioDeviceMgr *v8; // rcx
  struct IEndpointDevice *v10; // [rsp+20h] [rbp-10h] BYREF
  struct IEndpointCollection *v11; // [rsp+28h] [rbp-8h] BYREF
  __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v12; // [rsp+58h] [rbp+28h] BYREF
  int v13; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    DataFlow = EndpointDevice::CreateInstance(a2, &v10);
    if ( DataFlow < 0
      || (DataFlow = AudioDeviceMgr::GetDataFlow(v8, (struct IMMDevice *)a2, &v12), DataFlow < 0)
      || (DataFlow = AudioDeviceMgr::GetEndpointCollection(this, v12, &v11), DataFlow < 0)
      || (DataFlow = (*(__int64 (__fastcall **)(struct IEndpointCollection *, struct IEndpointDevice *))(*(_QWORD *)v11 + 32LL))(
                       v11,
                       v10),
          DataFlow < 0)
      || (DataFlow = AudioDeviceMgr::CreatePhoneTopology(
                       this,
                       (struct IMMDevice *)a2,
                       (struct IEndpointCollection *)&v13),
          DataFlow < 0) )
    {
      v6 = DataFlow;
    }
    else if ( a3 )
    {
      ATL::CComPtrBase<IEndpointDevice>::CopyTo(&v10, a3);
    }
  }
  else
  {
    v6 = -2147024809;
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v11);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v10);
  return v6;
}
