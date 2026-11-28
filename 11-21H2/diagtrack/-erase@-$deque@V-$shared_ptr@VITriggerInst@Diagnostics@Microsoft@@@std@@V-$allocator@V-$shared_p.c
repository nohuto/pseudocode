/*
 * XREFs of ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180279218
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1802789D8 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180031C90 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801028F4 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180278044 (--$move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18027811C (--$move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITrigger.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180278560 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diagnostic.c)
 */

_QWORD *__fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::erase(
        __int64 ***a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rbx
  __int64 **v8; // rcx
  __int64 v9; // r8
  __int64 **v10; // rdx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r15
  __int64 v13; // r14
  unsigned __int64 v14; // r9
  __int128 v16; // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+30h] [rbp-50h]
  __int128 v18; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-38h]
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-20h]
  _QWORD v22[3]; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v5 = 0LL;
  if ( a1 )
    v8 = *a1;
  else
    v8 = 0LL;
  v9 = *(_QWORD *)(a4 + 16);
  if ( a1 )
    v10 = *a1;
  else
    v10 = 0LL;
  v11 = (unsigned __int64)a1[3];
  v12 = v4 - v11;
  v13 = v9 - v4;
  if ( v9 == v4 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v8 )
    {
      if ( *v8 )
        v5 = **v8;
      *a2 = v5;
    }
    a2[2] = v4;
  }
  else
  {
    v14 = (unsigned __int64)a1[4] + v11;
    if ( v12 >= v14 - v9 )
    {
      v20 = 0LL;
      if ( v8 && *v8 )
        *(_QWORD *)&v20 = **v8;
      v18 = (unsigned __int64)*a1;
      v21 = v4;
      v19 = v14;
      v16 = 0LL;
      if ( v10 && *v10 )
        *(_QWORD *)&v16 = **v10;
      v17 = v9;
      std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>(
        v22,
        (__int64 **)&v16,
        (__int64)&v18,
        (__int64 **)&v20);
      do
      {
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(a1);
        --v13;
      }
      while ( v13 );
    }
    else
    {
      v16 = 0LL;
      if ( v10 && *v10 )
        *(_QWORD *)&v16 = **v10;
      v17 = v9;
      v18 = 0LL;
      if ( v8 && *v8 )
        *(_QWORD *)&v18 = **v8;
      v20 = (unsigned __int64)*a1;
      v19 = v4;
      v21 = v11;
      std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>(
        v22,
        (__int64)&v20,
        (__int64 **)&v18,
        (__int64 **)&v16);
      do
      {
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(a1);
        --v13;
      }
      while ( v13 );
    }
    v21 = (unsigned __int64)a1[3];
    v20 = (unsigned __int64)*a1;
    std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+(
      (__int64)&v20,
      a2,
      v12);
  }
  return a2;
}
