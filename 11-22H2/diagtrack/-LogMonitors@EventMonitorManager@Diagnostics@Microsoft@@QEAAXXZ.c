/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3BB8
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007BE54 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C4360 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C56F4 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x1800C5BD0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800C5BD0.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x1800CE73C (--$_Emplace_reallocate@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_del.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011E57C (--1-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAsimovSyntheticE.c)
 *     ??R?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1801216D4 (--R-$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovSyntheticE.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18015F710 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$def.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180160A2C (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  char *v2; // rsi
  struct _Mtx_internal_imp_t *v3; // r12
  ULONGLONG TickCount64; // rax
  __int64 v5; // rdx
  Microsoft::Diagnostics::AsimovSyntheticEvent **v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 **v9; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v12; // rbx
  char *v13; // r15
  __int64 *v14; // rbx
  Microsoft::Diagnostics::AsimovSyntheticEvent **v15; // rax
  Microsoft::Diagnostics::AsimovSyntheticEvent *v16; // rcx
  __int64 **v17; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  _QWORD *v20; // rbx
  char *v21; // r14
  Microsoft::Diagnostics::AsimovSyntheticEvent **n; // rbx
  int *v23; // rax
  char *v24; // [rsp+20h] [rbp-30h] BYREF
  char *v25; // [rsp+28h] [rbp-28h]
  __int128 v26; // [rsp+30h] [rbp-20h] BYREF
  char *v27; // [rsp+40h] [rbp-10h]
  __int64 v28; // [rsp+90h] [rbp+40h] BYREF
  char v29; // [rsp+98h] [rbp+48h] BYREF

  v26 = 0LL;
  v2 = 0LL;
  v27 = 0LL;
  v3 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280);
  v24 = (char *)this + 1280;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  LOBYTE(v25) = 1;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 159);
  if ( v5 && TickCount64 - v5 <= 0x1499700 )
  {
    v6 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)*((_QWORD *)&v26 + 1);
  }
  else
  {
    *((_QWORD *)this + 159) = TickCount64;
    v7 = **(__int64 ***)this;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64 *))v7[8])(v7[8], &v28);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        &v26,
        v8);
      std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::~unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>(&v28);
      v9 = (__int64 **)v7[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v7 = j;
      }
    }
    v12 = *(_QWORD **)this;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      this,
      this,
      *(_QWORD *)(*(_QWORD *)this + 8LL));
    v12[1] = v12;
    *v12 = v12;
    v12[2] = v12;
    *((_QWORD *)this + 1) = 0LL;
    v13 = (char *)this + 16;
    v14 = (__int64 *)**((_QWORD **)this + 2);
    v2 = v27;
    v6 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)*((_QWORD *)&v26 + 1);
    while ( !*((_BYTE *)v14 + 25) )
    {
      v15 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)(**(__int64 (__fastcall ***)(__int64, __int64 *))v14[8])(
                                                               v14[8],
                                                               &v28);
      if ( v6 == (Microsoft::Diagnostics::AsimovSyntheticEvent **)v2 )
      {
        std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
          &v26,
          v6,
          v15);
        v2 = v27;
        v6 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)*((_QWORD *)&v26 + 1);
      }
      else
      {
        v16 = *v15;
        *v15 = 0LL;
        *v6++ = v16;
        *((_QWORD *)&v26 + 1) = v6;
      }
      if ( v28 )
        std::default_delete<Microsoft::Diagnostics::AsimovSyntheticEvent>::operator()(v16, v28);
      v17 = (__int64 **)v14[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( k = (__int64 *)v14[1]; !*((_BYTE *)k + 25) && v14 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v14 = k;
        v14 = k;
      }
      else
      {
        v14 = (__int64 *)v14[2];
        for ( m = *v17; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v14 = m;
      }
    }
    v20 = *(_QWORD **)v13;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      (char *)this + 16,
      (char *)this + 16,
      *(_QWORD *)(*(_QWORD *)v13 + 8LL));
    v20[1] = v20;
    *v20 = v20;
    v20[2] = v20;
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  }
  _Mtx_unlock(v3);
  v21 = (char *)v26;
  for ( n = (Microsoft::Diagnostics::AsimovSyntheticEvent **)v26; n != v6; ++n )
  {
    if ( *n )
    {
      LOBYTE(v28) = 0;
      v24 = (char *)&v28;
      v25 = (char *)&v28 + 1;
      v23 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     &v29,
                     &v24);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(*n, *v23);
    }
  }
  if ( v21 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>>(v21, v6);
    std::_Deallocate<16,0>(v21, (v2 - v21) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
