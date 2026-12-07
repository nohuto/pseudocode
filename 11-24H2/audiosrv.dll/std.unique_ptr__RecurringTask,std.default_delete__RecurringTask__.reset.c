/*
 * XREFs of ?reset@?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAAXPEAU_RecurringTask@@@Z
 * Callers:
 *     ??$?4U?$default_delete@U_RecurringTask@@@std@@$0A@@?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FinalRelease@CAudioSession@@MEAAXXZ
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 *     ?StopSessionPersistanceTimer@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     _lambda_3512d86930cf5e3297db3d8fbb4f9b41_::operator()
 *     std::_Func_impl_no_alloc__lambda_3b8cbb1503bba28940815bd3e09659f7__void_::_Do_call
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::unique_ptr<_RecurringTask>::reset(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    if ( *(_QWORD *)v2 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)v2, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)v2, 1);
      CloseThreadpoolTimer(*(PTP_TIMER *)v2);
    }
    *(_QWORD *)(v2 + 8) = 0LL;
    v3 = *(volatile signed __int32 **)(v2 + 16);
    *(_QWORD *)(v2 + 16) = 0LL;
    if ( v3 )
    {
      if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
        if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
        }
      }
    }
    v4 = *(volatile signed __int32 **)(v2 + 16);
    if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
    operator delete((void *)v2, (const struct std::nothrow_t *)0x20);
  }
}
