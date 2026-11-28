/*
 * XREFs of ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800CB574
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128084 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18028890C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  int v5; // eax
  char v6; // r14
  char v7; // bl
  __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // rbx

  if ( !*((_BYTE *)a2 + 289) )
  {
LABEL_17:
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1800CB6FALL);
  }
  if ( *((_BYTE *)a2 + 290) >= 2u )
    return 0;
  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  v5 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
    goto LABEL_17;
  }
  v6 = 1;
  v7 = *((_BYTE *)a2 + 697) & 4;
  v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v9 = 2
     * ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8) & *(_QWORD *)((_BYTE *)this
                                                                                    + (v7 != 0 ? 0x40 : 0)
                                                                                    + 320));
  v10 = *(_QWORD *)((char *)this + (v7 != 0 ? 0x40 : 0) + 296);
  v11 = *(_QWORD *)(v10 + 8 * v9 + 8);
  v12 = v7 != 0 ? 0x40 : 0;
  if ( v11 == *(_QWORD *)((char *)this + v12 + 280) )
  {
LABEL_9:
    v11 = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(v10 + 8 * v9);
    while ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, *(_QWORD *)(v11 + 16)) )
    {
      if ( v11 == v13 )
        goto LABEL_9;
      v11 = *(_QWORD *)(v11 + 8);
    }
  }
  if ( !v11 || v11 == *(_QWORD *)((char *)this + v12 + 280) )
    v6 = 0;
  _Mtx_unlock(v4);
  return v6;
}
