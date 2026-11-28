/*
 * XREFs of ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180032B44
 * Callers:
 *     TestReport @ 0x180032840 (TestReport.c)
 * Callees:
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x180033104 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ??$_Try_emplace@AEBUAggregateReportId@details@tip@@$$V@?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@_N@1@AEBUAggregateReportId@details@tip@@@Z @ 0x180074ADC (--$_Try_emplace@AEBUAggregateReportId@details@tip@@$$V@-$map@UAggregateReportId@details@tip@@UAg.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@tip@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x18013F670 (--$allocate_shared@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReportingInfo@det.c)
 *     ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x18013F798 (--0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@XZ @ 0x18013F914 (--1-$_List_node_emplace_op2@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@det.c)
 *     ??4?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013FA34 (--4-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180140984 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall tip::details::TestReportingCache::TestReport(
        tip::details::TestReportingCache *this,
        const struct TipReportingInfo *a2)
{
  _DWORD *v2; // rsi
  char v3; // bl
  unsigned int v4; // r13d
  tip::details::TestReportingCache *v5; // r15
  char v7; // al
  bool v8; // di
  char v9; // r12
  _DWORD *v10; // rdx
  unsigned int v11; // r10d
  unsigned int *v13; // r8
  unsigned __int64 v14; // rcx
  unsigned int *v15; // rax
  __int64 **v16; // rsi
  void **v17; // rcx
  void **i; // rbx
  std::_Ref_count_base *v19; // rcx
  _DWORD *FastFailOnErr; // rdi
  unsigned __int64 v21; // rdx
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rbx
  __int64 v24; // rbx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rbx
  _QWORD *v30; // rdx
  std::_Ref_count_base *v31; // rcx
  __int64 v32; // rax
  int v33; // [rsp+38h] [rbp-29h] BYREF
  _DWORD *v34; // [rsp+40h] [rbp-21h] BYREF
  std::_Ref_count_base *v35; // [rsp+48h] [rbp-19h]
  char *v36; // [rsp+50h] [rbp-11h] BYREF
  _QWORD *v37; // [rsp+58h] [rbp-9h]
  _BYTE v38[8]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v39[16]; // [rsp+68h] [rbp+7h] BYREF
  int v40; // [rsp+78h] [rbp+17h] BYREF
  char v41; // [rsp+7Ch] [rbp+1Bh]
  __int16 v42; // [rsp+7Eh] [rbp+1Dh]
  int v43; // [rsp+80h] [rbp+1Fh]
  int v44; // [rsp+84h] [rbp+23h]

  v2 = (_DWORD *)((char *)a2 + 104);
  v3 = *((_BYTE *)a2 + 40);
  v4 = 0;
  v5 = tip::details::g_ptestReportingCache;
  v40 = *(_DWORD *)a2;
  v42 = *((_WORD *)a2 + 21);
  v43 = *((_DWORD *)a2 + 26);
  v44 = *((_DWORD *)a2 + 27);
  v41 = v3;
  if ( ((v3 - 1) & 0xFC) != 0 || (v7 = 1, v3 == 3) )
    v7 = 0;
  v8 = v7 && (*((_BYTE *)a2 + 16) & 0x18) == 0 || v3 == 3 && (*((_BYTE *)a2 + 16) & 0x84) == 0;
  if ( v7 || v3 == 3 || (v9 = 0, (*((_DWORD *)a2 + 4) & 0x200) != 0) )
    v9 = 1;
  tip::details::lock_exclusive_if_not_shutting_down(v38, (char *)tip::details::g_ptestReportingCache + 8);
  v10 = *(_DWORD **)std::map<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Try_emplace<tip::details::AggregateReportId const &,>(
                      (char *)v5 + 16,
                      v39,
                      &v40);
  if ( v9 )
  {
    if ( v8 )
    {
      v11 = 16777619 * (*v2 ^ *((_DWORD *)a2 + 27));
      if ( v10[11] )
        goto LABEL_11;
      v13 = (unsigned int *)*((_QWORD *)v5 + 4);
      v14 = (__int64)(*((_QWORD *)v5 + 5) - (_QWORD)v13) >> 2;
      while ( (__int64)v14 > 0 )
      {
        v15 = &v13[v14 >> 1];
        if ( *v15 < v11 )
        {
          v13 = v15 + 1;
          v14 += -1LL - (v14 >> 1);
        }
        else
        {
          v14 >>= 1;
        }
      }
      if ( v13 != *((unsigned int **)v5 + 5) && v11 >= *v13 )
LABEL_11:
        v9 = 0;
    }
  }
  ++v10[11];
  v10[12] += *((_DWORD *)a2 + 25);
  if ( v3 == 3 )
  {
    v16 = (__int64 **)((char *)v5 + 56);
    v17 = (void **)*((_QWORD *)v5 + 7);
    for ( i = (void **)*v17; i != v17; i = (void **)*i )
    {
      v10 = i[2];
      if ( v10[31] == *((_DWORD *)a2 + 26) )
      {
        v4 = v10[30];
        *(_QWORD *)i[1] = *i;
        *((_QWORD *)*i + 1) = i[1];
        --*((_QWORD *)v5 + 8);
        v19 = (std::_Ref_count_base *)i[3];
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        tip::details_abi::RtlFreeFastFailOnErr(i, v10);
        break;
      }
    }
    FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x110uLL, (unsigned __int64)v10);
    FastFailOnErr[2] = 1;
    FastFailOnErr[3] = 1;
    *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc3<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::`vftable';
    tip::details::StoredTipReportingInfo::StoredTipReportingInfo(
      (tip::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
      a2,
      v4,
      *((_DWORD *)a2 + 26));
    v34 = FastFailOnErr + 4;
    v35 = (std::_Ref_count_base *)FastFailOnErr;
    std::shared_ptr<tip::details::StoredTipReportingInfo>::operator=((char *)v5 + 72, &v34);
    v22 = v35;
    if ( v35 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 2, 0xFFFFFFFF) == 1 )
      {
        v23 = v35;
        (**(void (__fastcall ***)(std::_Ref_count_base *))v35)(v35);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v35 + 8LL))(v35);
      }
    }
    v24 = **v16;
    if ( *((_QWORD *)v5 + 8) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error((const char *)v22);
    v36 = (char *)v5 + 56;
    v25 = tip::details_abi::RtlAllocateFastFailOnErr(0x20uLL, v21);
    v37 = v25;
    v26 = v25 + 2;
    v25[2] = 0LL;
    v25[3] = 0LL;
    v27 = *((_QWORD *)v5 + 10);
    if ( v27 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
      v25 = v37;
    }
    *v26 = *((_QWORD *)v5 + 9);
    v26[1] = *((_QWORD *)v5 + 10);
    ++*((_QWORD *)v5 + 8);
    v28 = *(_QWORD **)(v24 + 8);
    *v25 = v24;
    v25[1] = v28;
    *(_QWORD *)(v24 + 8) = v25;
    *v28 = v25;
    v37 = 0LL;
    std::_List_node_emplace_op2<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>::~_List_node_emplace_op2<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>(&v36);
    if ( *((_QWORD *)v5 + 8) > 0xFuLL )
    {
      v29 = (*v16)[1];
      v30 = *(_QWORD **)v29;
      --*((_QWORD *)v5 + 8);
      **(_QWORD **)(v29 + 8) = v30;
      v30[1] = *(_QWORD *)(v29 + 8);
      v31 = *(std::_Ref_count_base **)(v29 + 24);
      if ( v31 )
        std::_Ref_count_base::_Decref(v31);
      tip::details_abi::RtlFreeFastFailOnErr((PVOID)v29, v30);
    }
  }
  else if ( *(_BYTE *)v5 )
  {
    v33 = 0;
    v32 = std::allocate_shared<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
            &v34,
            v10,
            a2,
            &v33,
            v2);
    std::shared_ptr<tip::details::StoredTipReportingInfo>::operator=((char *)v5 + 72, v32);
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v38);
  return v9;
}
