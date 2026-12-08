/*
 * XREFs of ?Shutdown@CPrivacyUIController@@QEAAXXZ
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

void __fastcall CPrivacyUIController::Shutdown(CPrivacyUIController *this)
{
  RTL_SRWLOCK *v1; // rbx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v4 = v1;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 38) )
  {
    if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 1) != 0 && v3->Level >= 3u )
    {
      WPP_SF_(v3->Logger, 0x13u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 32LL))(
      *((_QWORD *)this + 20),
      *((unsigned int *)this + 38));
    *((_DWORD *)this + 38) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
    v3 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 44) )
  {
    if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 1) != 0 && v3->Level >= 3u )
    {
      WPP_SF_(v3->Logger, 0x14u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 40LL))(
      *((_QWORD *)this + 23),
      *((unsigned int *)this + 44));
    *((_DWORD *)this + 44) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 23);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
