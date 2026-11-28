/*
 * XREFs of ??_G?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAPEAXI@Z @ 0x180347564
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18003D344 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     ??1CPlaybackManager@@EEAA@XZ @ 0x180347310 (--1CPlaybackManager@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall utl::shared_ptr<CPlaybackManager::HostedAppContext>::`scalar deleting destructor'(__int64 a1)
{
  volatile signed __int32 *v1; // rbx

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    if ( *((_QWORD *)v1 + 1) == 0x100000001LL )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
    else if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      if ( *((_DWORD *)v1 + 3) == 1 || _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return a1;
}
