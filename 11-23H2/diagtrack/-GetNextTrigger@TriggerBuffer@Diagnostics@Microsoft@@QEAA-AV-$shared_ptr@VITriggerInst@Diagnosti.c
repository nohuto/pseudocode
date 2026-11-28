/*
 * XREFs of ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B4E44
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B43AC (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B4708 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F4D0 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028C848 (-ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18006A030 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18006AE14 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??_G?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x1800B517C (--_G-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800B51A4 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1800B51A4.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  _QWORD *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 (__fastcall ***v8)(); // rcx
  const char *v10; // r9
  __int64 v11; // r13
  void *v12; // r14
  int v13; // eax
  _QWORD *v14; // r12
  __int64 inserted; // rsi
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // r14
  void *v19; // r12
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // rbx
  _DWORD *v25; // rbx
  struct _Mtx_internal_imp_t *v26; // [rsp+38h] [rbp-48h]
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+58h] [rbp-28h]
  char v29; // [rsp+70h] [rbp-10h] BYREF
  char *v30; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  void *Buf2; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v33; // [rsp+C8h] [rbp+48h]

  v33 = a2;
  v26 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v4 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v4 )
  {
    std::_Throw_C_error(v4);
LABEL_45:
    std::_Throw_C_error(v13);
    __debugbreak();
LABEL_46:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v27);
    goto LABEL_27;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v5 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)));
    v6 = v5[1];
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v7 = v5[1];
    *a2 = *v5;
    v8 = (__int64 (__fastcall ***)())a2[1];
    a2[1] = v7;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::`scalar deleting destructor'(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                                  + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL))));
    if ( (*(_QWORD *)(a1 + 32))-- != 1LL )
    {
      ++*(_QWORD *)(a1 + 24);
      goto LABEL_10;
    }
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( !ResetEvent(*(HANDLE *)(a1 + 128)) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x932,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v10);
LABEL_10:
  if ( !*a2 )
    goto LABEL_27;
  v11 = *(_QWORD *)(a1 + 136);
  if ( !v11 )
    goto LABEL_27;
  v12 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 80LL))(*a2);
  Buf2 = v12;
  v27 = v11;
  v13 = _Mtx_lock((_Mtx_t)v11);
  if ( v13 )
    goto LABEL_45;
  LOBYTE(v28) = 1;
  v14 = (_QWORD *)(v11 + 80);
  inserted = *(_QWORD *)(v11 + 80);
  v16 = *(_QWORD *)(inserted + 8);
  v17 = inserted;
  if ( !*(_BYTE *)(v16 + 25) )
  {
    v18 = *(_QWORD *)(inserted + 8);
    v19 = Buf2;
    do
    {
      if ( memcmp_0((const void *)(v18 + 28), v19, 0x10uLL) >= 0 )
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
    v14 = (_QWORD *)(v11 + 80);
    v12 = Buf2;
  }
  if ( *(_BYTE *)(v17 + 25) || memcmp_0(v12, (const void *)(v17 + 28), 0x10uLL) < 0 )
    v17 = inserted;
  if ( v17 == inserted )
    goto LABEL_46;
  v25 = (_DWORD *)(v17 + 28);
  if ( v25[4] )
  {
    v27 = v16;
    v28 = 0;
    while ( !*(_BYTE *)(v16 + 25) )
    {
      v27 = v16;
      if ( memcmp_0((const void *)(v16 + 28), v25, 0x10uLL) < 0 )
      {
        v28 = 0;
        v16 = *(_QWORD *)(v16 + 16);
      }
      else
      {
        v28 = 1;
        inserted = v16;
        v16 = *(_QWORD *)v16;
      }
    }
    if ( *(_BYTE *)(inserted + 25) || memcmp_0(v25, (const void *)(inserted + 28), 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1((__int64)v14);
      Buf2 = v25;
      v22 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>(
              (unsigned int)&v29,
              (_DWORD)v14,
              *v14,
              v21,
              (__int64)&Buf2);
      v23 = *(_QWORD *)(v22 + 8);
      *(_QWORD *)(v22 + 8) = 0LL;
      if ( v30 )
        std::_Deallocate<16,0>(v30, 0x30uLL);
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                   v14,
                   (__int64)&v27,
                   v23);
    }
    --*(_DWORD *)(inserted + 44);
  }
  _Mtx_unlock((_Mtx_t)v11);
LABEL_27:
  _Mtx_unlock(v26);
  return a2;
}
