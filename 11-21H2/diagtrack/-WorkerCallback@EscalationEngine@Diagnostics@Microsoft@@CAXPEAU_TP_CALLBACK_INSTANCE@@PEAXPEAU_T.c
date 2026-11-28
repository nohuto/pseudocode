/*
 * XREFs of ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180154B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180154C6C (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     _lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator() @ 0x180154C9C (_lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  char *v4; // rcx
  __int64 v5; // rax
  volatile signed __int32 *v6; // rdx
  std::_Ref_count_base *v7; // rax
  __int64 *v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  const char *v11; // r9
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _Mtx_internal_imp_t *v13; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base **v14; // [rsp+38h] [rbp-20h]
  char v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  *(_OWORD *)v12 = 0LL;
  v3 = (struct _Mtx_internal_imp_t *)(a2 + 144);
  v13 = (struct _Mtx_internal_imp_t *)(a2 + 144);
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 144));
    LOBYTE(v14) = 1;
    v4 = v17;
    if ( *((_QWORD *)v17 + 16) )
    {
      v5 = **((_QWORD **)v17 + 15);
      v6 = *(volatile signed __int32 **)(v5 + 24);
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 2);
        v6 = *(volatile signed __int32 **)(v5 + 24);
        v4 = v17;
        v3 = v13;
      }
      v12[0] = *(std::_Ref_count_base **)(v5 + 16);
      v7 = v12[1];
      v12[1] = (std::_Ref_count_base *)v6;
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
        v4 = v17;
      }
      v8 = (__int64 *)**((_QWORD **)v4 + 15);
      v9 = *v8;
      --*((_QWORD *)v4 + 16);
      *(_QWORD *)v8[1] = v9;
      *(_QWORD *)(v9 + 8) = v8[1];
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>();
      _Mtx_unlock(v3);
      v13 = (struct _Mtx_internal_imp_t *)&v17;
      v14 = v12;
      v15 = 1;
      v10 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v10);
      v15 = 0;
      lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator()(&v13);
      if ( v12[1] )
        std::_Ref_count_base::_Decref(v12[1]);
    }
    else
    {
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v13);
      if ( v12[1] )
        std::_Ref_count_base::_Decref(v12[1]);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x17F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v11);
  }
}
