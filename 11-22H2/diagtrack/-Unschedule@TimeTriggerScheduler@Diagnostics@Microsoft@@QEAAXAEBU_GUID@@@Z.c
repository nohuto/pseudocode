/*
 * XREFs of ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800C24C8
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CFCC (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _lambda_9e5041769101c30554e3092b504e2087_::operator() @ 0x1800C25BC (_lambda_9e5041769101c30554e3092b504e2087_--operator().c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C2680 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Unchecked_erase@?$list@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1800C291C (-_Unchecked_erase@-$list@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // r15
  _QWORD *v5; // rsi
  _QWORD *i; // rbx
  _QWORD *v7; // rdi
  __int64 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(); // rcx
  const struct _GUID *v12; // [rsp+60h] [rbp+8h] BYREF
  const struct _GUID *v13; // [rsp+68h] [rbp+10h] BYREF

  v4 = (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v5 = (_QWORD *)*((_QWORD *)this + 11);
  v13 = a2;
  v12 = a2;
  for ( i = (_QWORD *)*v5; ; i = (_QWORD *)*i )
  {
    if ( i == v5 )
    {
      v7 = i;
      goto LABEL_6;
    }
    if ( (unsigned __int8)lambda_9e5041769101c30554e3092b504e2087_::operator()(&v12, i + 2) )
      break;
  }
  v7 = i;
  while ( 1 )
  {
    i = (_QWORD *)*i;
    if ( i == v5 )
      break;
    v8 = i + 2;
    if ( !(unsigned __int8)lambda_9e5041769101c30554e3092b504e2087_::operator()(&v13, i + 2) )
    {
      v9 = *v8;
      v10 = i[3];
      *v8 = 0LL;
      i[3] = 0LL;
      v7[2] = v9;
      v11 = (__int64 (__fastcall ***)())v7[3];
      v7[3] = v10;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      v7 = (_QWORD *)*v7;
    }
  }
LABEL_6:
  std::list<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Unchecked_erase((char *)this + 88, v7, v5);
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  _Mtx_unlock(v4);
}
