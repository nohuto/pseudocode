/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180271330
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ @ 0x180040C38 (-_Tidy@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800D9E60 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x1800DB948 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800DCD1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800DEE5C (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18012D548 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x18012D6DC (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012D7A8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18012DB54 (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int128 v2; // xmm0
  _BYTE *v3; // r9
  _BYTE *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // rax
  char *v8; // r9
  _QWORD *v9; // r8
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // r8
  __int64 v14; // r8
  __int64 v15; // r9
  const char *v16; // r9
  char v17; // [rsp+30h] [rbp-78h]
  __int128 v18; // [rsp+38h] [rbp-70h] BYREF
  _BYTE *v19; // [rsp+48h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-58h] BYREF
  char *v21[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v22[16]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v23; // [rsp+78h] [rbp-30h] BYREF
  _BYTE *v24; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v22,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1120));
    v18 = 0LL;
    v4 = 0LL;
    v19 = 0LL;
    v5 = **((_QWORD **)this + 154);
    v20 = v5;
    v3 = 0LL;
    while ( !*(_BYTE *)(v5 + 25) )
    {
      v2 = *(_OWORD *)(v5 + 28);
      v23 = v2;
      if ( v3 == v4 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)&v18, v3, &v23);
      }
      else
      {
        *(_OWORD *)v3 = v2;
        *((_QWORD *)&v18 + 1) += 16LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v20);
      v4 = v19;
      v5 = v20;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((__int64)this + 1360, (__int64)v21);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,0>(
      &v18,
      &v20,
      *((__int64 *)&v18 + 1),
      *(_QWORD *)v21[0],
      (__int64)v21[0]);
    LOBYTE(v6) = v17;
    std::_Sort_unchecked<_GUID *,LessGuid>(
      (void *)v18,
      *((__int64 *)&v18 + 1),
      (__int64)(*((_QWORD *)&v18 + 1) - v18) >> 4,
      v6);
    v8 = (char *)*((_QWORD *)&v18 + 1);
    v7 = (_QWORD *)v18;
    if ( (_QWORD)v18 != *((_QWORD *)&v18 + 1) )
    {
      while ( 1 )
      {
        v9 = v7;
        v7 += 2;
        if ( v7 == *((_QWORD **)&v18 + 1) )
          break;
        v10 = *v9 - *v7;
        if ( *v9 == *v7 )
          v10 = v9[1] - v7[1];
        if ( !v10 )
        {
          v11 = (char *)(v7 + 2);
          if ( v11 != *((char **)&v18 + 1) )
          {
            do
            {
              v12 = *v9 - *(_QWORD *)v11;
              if ( *v9 == *(_QWORD *)v11 )
                v12 = v9[1] - *((_QWORD *)v11 + 1);
              if ( v12 )
              {
                v9 += 2;
                *(_OWORD *)v9 = *(_OWORD *)v11;
              }
              v11 += 16;
            }
            while ( v11 != v8 );
            v8 = (char *)*((_QWORD *)&v18 + 1);
          }
          v13 = (char *)(v9 + 2);
          goto LABEL_21;
        }
      }
    }
    v13 = (char *)*((_QWORD *)&v18 + 1);
LABEL_21:
    std::vector<_GUID>::erase((__int64)&v18, &v20, v13, v8);
    v23 = v18;
    v24 = v19;
    v18 = 0LL;
    v19 = 0LL;
    Microsoft::Diagnostics::EtwSession::SetDisallowList((TRACEHANDLE *)this + 36, &v23, v14, v15);
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
      v21,
      (__int64)v21);
    std::vector<JsonIterator>::_Tidy((__int64)&v18);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x36C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v16);
  }
}
