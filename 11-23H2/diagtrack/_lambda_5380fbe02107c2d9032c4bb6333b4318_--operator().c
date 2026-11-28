/*
 * XREFs of _lambda_5380fbe02107c2d9032c4bb6333b4318_::operator() @ 0x1801F557C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID_::_Do_call @ 0x180208680 (std--_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID_--_Do_c.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x180007190 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6A.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x1800D9FB8 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x1800E1D78 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessG.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E306C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

int __fastcall lambda_5380fbe02107c2d9032c4bb6333b4318_::operator()(__int64 a1, int a2, const void *a3, _QWORD *a4)
{
  wil::details *v4; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  int *v11; // rax
  int v12; // ecx
  unsigned int *v13; // rax
  __int64 *v14; // r12
  const void *v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rdx
  int v21; // [rsp+50h] [rbp-9h] BYREF
  int v22; // [rsp+54h] [rbp-5h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+60h] [rbp+7h] BYREF
  __int64 v25[2]; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+88h] [rbp+2Fh]

  v4 = 0LL;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
  {
    v11 = *(int **)(a1 + 48);
    v21 = a2;
    v24 = v10;
    v25[0] = v9;
    v12 = *v11;
    v13 = *(unsigned int **)(a1 + 32);
    v22 = v12;
    v23 = *v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v23,
      (int)&unk_1803E89E2,
      v9,
      v10,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      v25,
      &v24);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v25,
    *(struct _Mtx_internal_imp_t **)(a1 + 80));
  v14 = *(__int64 **)(a1 + 64);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Find_lower_bound<_GUID>(
    v14,
    (__int64)v26,
    a3);
  v15 = a3;
  v16 = v27;
  if ( std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Lower_bound_duplicate<_GUID>(
         v17,
         v27,
         v15)
    && v16 != *v14 )
  {
    v18 = *(_QWORD *)(v16 + 44) - *a4;
    if ( !v18 )
      v18 = *(_QWORD *)(v16 + 52) - a4[1];
    if ( !v18 )
      *(_DWORD *)(v16 + 60) = a2;
  }
  v19 = *(_DWORD **)(a1 + 32);
  ++*v19;
  if ( a2 < 0 )
    **(_DWORD **)(a1 + 16) = a2;
  if ( *v19 >= **(_DWORD **)(a1 + 48) )
  {
    if ( *(_QWORD *)a1 )
      v4 = **(wil::details ***)a1;
    wil::details::SetEvent(v4, v19);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v25);
}
