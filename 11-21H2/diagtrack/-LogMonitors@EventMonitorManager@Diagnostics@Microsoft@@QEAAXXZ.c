/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180138874
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007A2A4 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138B30 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138E84 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x180139420 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180139420.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180157ED4 (--$_Emplace_reallocate@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_del.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180158068 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$def.c)
 *     ??R?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18016A5B0 (--R-$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovSyntheticE.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x180175B00 (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  char *v2; // rsi
  struct _Mtx_internal_imp_t *v3; // r12
  ULONGLONG TickCount64; // rax
  __int64 v5; // rdx
  Microsoft::Diagnostics::IAsimovEvent **v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 **v10; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v13; // rbx
  char *v14; // r15
  __int64 *v15; // rbx
  Microsoft::Diagnostics::IAsimovEvent **v16; // rax
  Microsoft::Diagnostics::IAsimovEvent *v17; // rcx
  __int64 **v18; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  _QWORD *v21; // rbx
  char *v22; // r14
  Microsoft::Diagnostics::IAsimovEvent **n; // rbx
  int *v24; // rax
  char *v25; // [rsp+20h] [rbp-30h] BYREF
  char *v26; // [rsp+28h] [rbp-28h]
  __int128 v27; // [rsp+30h] [rbp-20h] BYREF
  char *v28; // [rsp+40h] [rbp-10h]
  __int64 v29; // [rsp+90h] [rbp+40h] BYREF
  char v30; // [rsp+98h] [rbp+48h] BYREF

  v27 = 0LL;
  v2 = 0LL;
  v28 = 0LL;
  v3 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280);
  v25 = (char *)this + 1280;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  LOBYTE(v26) = 1;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 159);
  if ( v5 && TickCount64 - v5 <= 0x1499700 )
  {
    v6 = (Microsoft::Diagnostics::IAsimovEvent **)*((_QWORD *)&v27 + 1);
  }
  else
  {
    *((_QWORD *)this + 159) = TickCount64;
    v7 = **(__int64 ***)this;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64 *))v7[8])(v7[8], &v29);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        &v27,
        v8);
      if ( v29 )
        std::default_delete<Microsoft::Diagnostics::AsimovSyntheticEvent>::operator()(v9, v29);
      v10 = (__int64 **)v7[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v10; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v7 = j;
      }
    }
    v13 = *(_QWORD **)this;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      this,
      this,
      *(_QWORD *)(*(_QWORD *)this + 8LL));
    v13[1] = v13;
    *v13 = v13;
    v13[2] = v13;
    *((_QWORD *)this + 1) = 0LL;
    v14 = (char *)this + 16;
    v15 = (__int64 *)**((_QWORD **)this + 2);
    v2 = v28;
    v6 = (Microsoft::Diagnostics::IAsimovEvent **)*((_QWORD *)&v27 + 1);
    while ( !*((_BYTE *)v15 + 25) )
    {
      v16 = (Microsoft::Diagnostics::IAsimovEvent **)(**(__int64 (__fastcall ***)(__int64, __int64 *))v15[8])(
                                                       v15[8],
                                                       &v29);
      if ( v6 == (Microsoft::Diagnostics::IAsimovEvent **)v2 )
      {
        std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
          &v27,
          v6,
          v16);
        v2 = v28;
        v6 = (Microsoft::Diagnostics::IAsimovEvent **)*((_QWORD *)&v27 + 1);
      }
      else
      {
        v17 = *v16;
        *v16 = 0LL;
        *v6++ = v17;
        *((_QWORD *)&v27 + 1) = v6;
      }
      if ( v29 )
        std::default_delete<Microsoft::Diagnostics::AsimovSyntheticEvent>::operator()(v17, v29);
      v18 = (__int64 **)v15[2];
      if ( *((_BYTE *)v18 + 25) )
      {
        for ( k = (__int64 *)v15[1]; !*((_BYTE *)k + 25) && v15 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v15 = k;
        v15 = k;
      }
      else
      {
        v15 = (__int64 *)v15[2];
        for ( m = *v18; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v15 = m;
      }
    }
    v21 = *(_QWORD **)v14;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      (char *)this + 16,
      (char *)this + 16,
      *(_QWORD *)(*(_QWORD *)v14 + 8LL));
    v21[1] = v21;
    *v21 = v21;
    v21[2] = v21;
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  }
  _Mtx_unlock(v3);
  v22 = (char *)v27;
  for ( n = (Microsoft::Diagnostics::IAsimovEvent **)v27; n != v6; ++n )
  {
    if ( *n )
    {
      LOBYTE(v29) = 0;
      v25 = (char *)&v29;
      v26 = (char *)&v29 + 1;
      v24 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     &v30,
                     &v25);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(*n, *v24);
    }
  }
  if ( v22 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>>(v22, v6);
    std::_Deallocate<16,0>(v22, (v2 - v22) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
