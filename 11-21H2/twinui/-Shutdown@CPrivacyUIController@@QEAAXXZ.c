/*
 * XREFs of ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x1803EE7A4
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E9180 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 */

void __fastcall CPrivacyUIController::Shutdown(CPrivacyUIController *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // rdx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v8 = v1;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v4 = *((_DWORD *)this + 38);
  if ( v4 )
  {
    v5 = v4;
    if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 3u )
    {
      WPP_SF_((__int64)v3[2], 0x13u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
      v5 = *((unsigned int *)this + 38);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20), v5);
    *((_DWORD *)this + 38) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)this + 44);
  if ( v6 )
  {
    v7 = v6;
    if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 3u )
    {
      WPP_SF_((__int64)v3[2], 0x14u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
      v7 = *((unsigned int *)this + 44);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 40LL))(*((_QWORD *)this + 23), v7);
    *((_DWORD *)this + 44) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 23);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
