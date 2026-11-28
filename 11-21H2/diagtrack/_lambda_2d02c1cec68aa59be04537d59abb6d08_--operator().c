/*
 * XREFs of _lambda_2d02c1cec68aa59be04537d59abb6d08_::operator() @ 0x1801E9590
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID_::_Do_call @ 0x1801FF430 (std--_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID_--_Do_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x180008350 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6A.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051D68 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180125FC8 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18012CF8C (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessG.c)
 */

int __fastcall lambda_2d02c1cec68aa59be04537d59abb6d08_::operator()(__int64 a1, int a2, const void *a3, _QWORD *a4)
{
  wil::details *v4; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  int *v11; // rax
  int v12; // ecx
  unsigned int *v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // r13
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rcx
  unsigned __int64 v20; // rdx
  int v22; // [rsp+58h] [rbp-9h] BYREF
  int v23; // [rsp+5Ch] [rbp-5h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-1h] BYREF
  __int64 v25; // [rsp+68h] [rbp+7h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+90h] [rbp+2Fh]

  v4 = 0LL;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v11 = *(int **)(a1 + 48);
    v22 = a2;
    v25 = v10;
    v26[0] = v9;
    v12 = *v11;
    v13 = *(unsigned int **)(a1 + 32);
    v23 = v12;
    v24 = *v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v24,
      byte_1803A1EBA,
      v9,
      v10,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      v26,
      &v25);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v26,
    *(struct _Mtx_internal_imp_t **)(a1 + 80));
  v14 = *(__int64 **)(a1 + 64);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Find_lower_bound<_GUID>(
    v14,
    (__int64)v27,
    a3);
  v15 = *v14;
  v16 = v28;
  if ( std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Lower_bound_duplicate<_GUID>(
         v17,
         v28,
         a3)
    && v16 != v15 )
  {
    v18 = *(_QWORD *)(v16 + 44) - *a4;
    if ( !v18 )
      v18 = *(_QWORD *)(v16 + 52) - a4[1];
    if ( !v18 )
      *(_DWORD *)(v16 + 60) = a2;
  }
  v19 = *(_DWORD **)(a1 + 32);
  v20 = (unsigned int)++*v19;
  if ( a2 < 0 )
  {
    **(_DWORD **)(a1 + 16) = a2;
    v20 = (unsigned int)*v19;
  }
  if ( (unsigned int)v20 >= **(_DWORD **)(a1 + 48) )
  {
    if ( *(_QWORD *)a1 )
      v4 = **(wil::details ***)a1;
    wil::details::SetEvent(v4, (void *)v20);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
}
