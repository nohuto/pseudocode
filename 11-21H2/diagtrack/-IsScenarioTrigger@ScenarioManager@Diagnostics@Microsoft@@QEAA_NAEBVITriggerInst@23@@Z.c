/*
 * XREFs of ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180108228
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbp
  int v5; // eax
  char v6; // bl
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r14
  bool v15; // bl

  if ( !*((_BYTE *)a2 + 273) )
  {
LABEL_16:
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1801083ABLL);
  }
  if ( *((_BYTE *)a2 + 274) >= 2u )
    return 0;
  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  v5 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
    goto LABEL_16;
  }
  v6 = *((_BYTE *)a2 + 641) & 4;
  v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7);
  v9 = 2 * (v8 & *(_QWORD *)((_BYTE *)this + (v6 != 0 ? 0x40 : 0) + 320));
  v10 = *(_QWORD *)((char *)this + (v6 != 0 ? 0x40 : 0) + 296);
  v11 = *(_QWORD *)(v10 + 16 * (v8 & *(_QWORD *)((_BYTE *)this + (v6 != 0 ? 0x40 : 0) + 320)) + 8);
  v12 = v6 != 0 ? 0x40 : 0;
  v13 = *(_QWORD *)((char *)this + v12 + 280);
  if ( v11 == v13 )
  {
LABEL_9:
    v11 = v13;
  }
  else
  {
    v14 = *(_QWORD *)(v10 + 8 * v9);
    while ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, *(_QWORD *)(v11 + 16)) )
    {
      if ( v11 == v14 )
        goto LABEL_8;
      v11 = *(_QWORD *)(v11 + 8);
    }
    if ( !v11 )
    {
LABEL_8:
      v13 = *(_QWORD *)((char *)this + v12 + 280);
      goto LABEL_9;
    }
    v13 = *(_QWORD *)((char *)this + v12 + 280);
  }
  v15 = v11 != v13;
  _Mtx_unlock(v4);
  return v15;
}
