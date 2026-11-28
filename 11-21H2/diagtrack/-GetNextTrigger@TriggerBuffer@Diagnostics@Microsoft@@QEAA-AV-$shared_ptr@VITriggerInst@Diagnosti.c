/*
 * XREFs of ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180031CDC
 * Callers:
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172334 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801D0034 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180226D2C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18004F594 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F5BC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180051DBC (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rdi
  std::_Ref_count_base *v8; // rcx
  BOOL v10; // eax
  const char *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // r15
  const void *v14; // r13
  int v15; // eax
  __int64 *v16; // r12
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 inserted; // rdi
  _DWORD *v20; // rsi
  __int64 v21; // rbx
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rbx
  struct _Mtx_internal_imp_t *v26; // [rsp+38h] [rbp-48h]
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+58h] [rbp-28h]
  char v29; // [rsp+70h] [rbp-10h] BYREF
  __int64 v30; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  _DWORD *v32; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v33; // [rsp+C8h] [rbp+48h]

  v33 = a2;
  v26 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v4 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v4 )
  {
    std::_Throw_C_error(v4);
    goto LABEL_43;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v5 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)));
    v6 = v5[1];
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v6 = v5[1];
    }
    *a2 = *v5;
    v7 = (volatile signed __int32 *)a2[1];
    a2[1] = v6;
    if ( v7 )
    {
      if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    v8 = *(std::_Ref_count_base **)(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                              + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)))
                                  + 8LL);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    if ( (*(_QWORD *)(a1 + 32))-- != 1LL )
    {
      ++*(_QWORD *)(a1 + 24);
      goto LABEL_14;
    }
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v10 = ResetEvent(*(HANDLE *)(a1 + 128));
  v12 = retaddr;
  if ( !v10 )
LABEL_43:
    wil::details::in1diag3::_FailFast_GetLastError(
      v12,
      (void *)0x924,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v11);
LABEL_14:
  if ( *a2 )
  {
    v13 = *(_QWORD *)(a1 + 136);
    if ( v13 )
    {
      v14 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      v27 = v13;
      v15 = _Mtx_lock((_Mtx_t)v13);
      if ( v15 )
      {
        std::_Throw_C_error(v15);
        __debugbreak();
        JUMPOUT(0x18003202DLL);
      }
      LOBYTE(v28) = 1;
      v16 = (__int64 *)(v13 + 80);
      v17 = *(_QWORD *)(v13 + 80);
      v18 = *(_QWORD *)(v17 + 8);
      inserted = v17;
      if ( !*(_BYTE *)(v18 + 25) )
      {
        do
        {
          if ( memcmp_0((const void *)(v18 + 28), v14, 0x10uLL) >= 0 )
          {
            v17 = v18;
            v18 = *(_QWORD *)v18;
          }
          else
          {
            v18 = *(_QWORD *)(v18 + 16);
          }
        }
        while ( !*(_BYTE *)(v18 + 25) );
        inserted = *v16;
      }
      if ( *(_BYTE *)(v17 + 25) || memcmp_0(v14, (const void *)(v17 + 28), 0x10uLL) < 0 || v17 == inserted )
      {
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v27);
      }
      else
      {
        v20 = (_DWORD *)(v17 + 28);
        if ( v20[4] )
        {
          v21 = *(_QWORD *)(inserted + 8);
          v27 = v21;
          v28 = 0;
          while ( !*(_BYTE *)(v21 + 25) )
          {
            v27 = v21;
            if ( memcmp_0((const void *)(v21 + 28), v20, 0x10uLL) < 0 )
            {
              v28 = 0;
              v21 = *(_QWORD *)(v21 + 16);
            }
            else
            {
              v28 = 1;
              inserted = v21;
              v21 = *(_QWORD *)v21;
            }
          }
          if ( *(_BYTE *)(inserted + 25) || memcmp_0(v20, (const void *)(inserted + 28), 0x10uLL) < 0 )
          {
            std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v13 + 80);
            v32 = v20;
            v24 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>(
                    (unsigned int)&v29,
                    (int)v13 + 80,
                    *v16,
                    v23,
                    (__int64)&v32);
            v25 = *(_QWORD *)(v24 + 8);
            *(_QWORD *)(v24 + 8) = 0LL;
            if ( v30 )
              std::_Deallocate<16,0>(v30, 48LL);
            inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                         v13 + 80,
                         &v27,
                         v25);
          }
          --*(_DWORD *)(inserted + 44);
        }
        _Mtx_unlock((_Mtx_t)v13);
      }
    }
  }
  _Mtx_unlock(v26);
  return a2;
}
