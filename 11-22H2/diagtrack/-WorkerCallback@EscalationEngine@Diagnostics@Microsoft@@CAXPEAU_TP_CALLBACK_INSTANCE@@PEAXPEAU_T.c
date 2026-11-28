/*
 * XREFs of ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18010A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18014F1C0 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     _lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator() @ 0x180233F00 (_lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  char *v4; // r9
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx
  __int64 (__fastcall ***v9)(); // rax
  __int64 *v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _Mtx_internal_imp_t *v14; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base **v15; // [rsp+38h] [rbp-20h]
  char v16; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = a2;
  *(_OWORD *)v13 = 0LL;
  v3 = (struct _Mtx_internal_imp_t *)(a2 + 144);
  v14 = (struct _Mtx_internal_imp_t *)(a2 + 144);
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 144));
    LOBYTE(v15) = 1;
    v4 = v18;
    if ( *((_QWORD *)v18 + 16) )
    {
      v6 = **((_QWORD **)v18 + 15);
      v7 = *(_QWORD *)(v6 + 24);
      if ( v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
        v4 = v18;
        v3 = v14;
      }
      v8 = *(std::_Ref_count_base **)(v6 + 24);
      v13[0] = *(std::_Ref_count_base **)(v6 + 16);
      v9 = (__int64 (__fastcall ***)())v13[1];
      v13[1] = v8;
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
        v4 = v18;
      }
      v10 = (__int64 *)**((_QWORD **)v4 + 15);
      v11 = *v10;
      --*((_QWORD *)v4 + 16);
      *(_QWORD *)v10[1] = v11;
      *(_QWORD *)(v11 + 8) = v10[1];
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>();
      _Mtx_unlock(v3);
      v14 = (struct _Mtx_internal_imp_t *)&v18;
      v15 = v13;
      v16 = 1;
      v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v13[0] + 8LL))(v13[0]);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v12);
      v16 = 0;
      lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator()(&v14);
      if ( v13[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13[1]);
    }
    else
    {
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v14);
      if ( v13[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13[1]);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x17F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v5);
  }
}
