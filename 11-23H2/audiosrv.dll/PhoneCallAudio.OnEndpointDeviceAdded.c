/*
 * XREFs of ?OnEndpointDeviceAdded@PhoneCallAudio@@UEAAXPEAUIEndpointDevice@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ?InitPhoneTopology@PhoneCallAudio@@AEAAJXZ
 *     ?Release@?$CComPtrBase@UIPhoneTopology@@@ATL@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall PhoneCallAudio::OnEndpointDeviceAdded(_RTL_CRITICAL_SECTION *this, struct IEndpointDevice *a2)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  if ( (int)PhoneCallAudio::InitPhoneTopology(this) >= 0 )
  {
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&lpCriticalSection,
      this + 2);
    ATL::CComPtrBase<IPhoneTopology>::Release(&this[1].DebugInfo);
    (*(void (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION *))(**(_QWORD **)&this[1].LockCount + 32LL))(
      *(_QWORD *)&this[1].LockCount,
      this + 1);
    if ( v4 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
  }
}
