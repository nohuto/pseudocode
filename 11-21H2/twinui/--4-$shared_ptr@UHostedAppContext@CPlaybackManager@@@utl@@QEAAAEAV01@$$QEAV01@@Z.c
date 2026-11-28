/*
 * XREFs of ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800642D4
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x180063A6C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     ?GetContextForHostedApp@CPlaybackManager@@AEAAJPEBG_KAEAV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@Z @ 0x180063E04 (-GetContextForHostedApp@CPlaybackManager@@AEAAJPEBG_KAEAV-$shared_ptr@UHostedAppContext@CPlaybac.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  volatile signed __int32 *v5; // rbx

  v2 = *a2;
  *a2 = 0LL;
  v4 = a2[1];
  a2[1] = 0LL;
  v5 = (volatile signed __int32 *)a1[1];
  *a1 = v2;
  a1[1] = v4;
  if ( v5 )
  {
    if ( *((_QWORD *)v5 + 1) == 0x100000001LL )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( *((_DWORD *)v5 + 3) == 1 || _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return a1;
}
