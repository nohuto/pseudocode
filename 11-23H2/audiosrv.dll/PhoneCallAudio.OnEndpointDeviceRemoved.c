/*
 * XREFs of ?OnEndpointDeviceRemoved@PhoneCallAudio@@UEAAXPEAUIEndpointDevice@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CleanupRouting@PhoneCallAudio@@AEAAJXZ
 *     ?Release@?$CComPtrBase@UIPhoneTopology@@@ATL@@QEAAXXZ
 *     ?SwitchActivePhoneCallEndpoint@PhoneCallAudio@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAUIEndpointDevice@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall PhoneCallAudio::OnEndpointDeviceRemoved(_RTL_CRITICAL_SECTION *this, struct IEndpointDevice *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v3 = this + 2;
  EnterCriticalSection(this + 2);
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this[1].LockCount + 24LL))(*(_QWORD *)&this[1].LockCount) )
  {
    EnterCriticalSection(v3);
    if ( LODWORD(this[1].LockSemaphore) )
    {
      ATL::CComPtrBase<IPhoneTopology>::Release(&this[1].DebugInfo);
      PhoneCallAudio::CleanupRouting((PhoneCallAudio *)this);
      HIDWORD(this[1].LockSemaphore) = 0;
      LODWORD(this[1].LockSemaphore) = 0;
      (*(void (__fastcall **)(HANDLE))(*(_QWORD *)this[1].OwningThread + 8LL))(this[1].OwningThread);
      PhoneCallAudio::SwitchActivePhoneCallEndpoint((PhoneCallAudio *)this, eRender, 0LL);
      PhoneCallAudio::SwitchActivePhoneCallEndpoint((PhoneCallAudio *)this, eCapture, 0LL);
    }
    LeaveCriticalSection(v3);
  }
  LeaveCriticalSection(v3);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v4);
}
