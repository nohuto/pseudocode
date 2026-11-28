/*
 * XREFs of ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180105638
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180104E1C (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180104C84 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180105A94 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_180105A94.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180105B20 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180105C5C (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180105CE8 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        const struct _GUID *a2,
        __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rax
  ULONGLONG v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r12
  char *v12; // r15
  __int64 inserted; // rsi
  __int64 v14; // rdi
  unsigned __int8 v15; // al
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // esi
  unsigned __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  unsigned int v24; // r8d
  int v25; // r9d
  unsigned int v26; // ecx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v27; // rdi
  Microsoft::Diagnostics::ConsumerEventRateInfo *v28; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char v30; // [rsp+30h] [rbp-68h] BYREF
  char *v31; // [rsp+38h] [rbp-60h]
  __int64 v32; // [rsp+40h] [rbp-58h] BYREF
  int v33; // [rsp+48h] [rbp-50h]
  ULONGLONG v34; // [rsp+A0h] [rbp+8h] BYREF
  const struct _GUID *v35; // [rsp+B8h] [rbp+20h] BYREF

  v34 = 0LL;
  QueryUnbiasedInterruptTime(&v34);
  v7 = *((_QWORD *)this + 43);
  v8 = v34 / 0x2710;
  if ( !v7 )
  {
    v28 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 88));
LABEL_28:
    *((_QWORD *)this + 43) = v8;
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v28, a2, a3, v6);
    return;
  }
  v9 = (v8 - v7) / 0xEA60;
  if ( !v9 )
  {
    v10 = *((unsigned int *)this + 88);
    v11 = 3 * v10;
    if ( a3 )
    {
      v12 = (char *)this + 24 * v10;
      do
      {
        inserted = *((_QWORD *)v12 + 1);
        v14 = *(_QWORD *)(inserted + 8);
        v32 = v14;
        v15 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (a3 & (unsigned __int64)-a3)) >> 58];
        v33 = 0;
        LOBYTE(v34) = v15;
        while ( !*(_BYTE *)(v14 + 25) )
        {
          v32 = v14;
          if ( memcmp_0((const void *)(v14 + 28), a2, 0x10uLL) < 0 )
          {
            v14 = *(_QWORD *)(v14 + 16);
            v33 = 0;
          }
          else
          {
            inserted = v14;
            v33 = 1;
            v14 = *(_QWORD *)v14;
          }
        }
        if ( *(_BYTE *)(inserted + 25) || memcmp_0(a2, (const void *)(inserted + 28), 0x10uLL) < 0 )
        {
          if ( *((_QWORD *)v12 + 2) == 0x1745D1745D1745DLL )
            std::_Throw_tree_length_error();
          v16 = *((_QWORD *)v12 + 1);
          v35 = a2;
          v17 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
                  (unsigned int)&v30,
                  (int)v12 + 8,
                  v16,
                  v6,
                  (__int64)&v35);
          v18 = *(_QWORD *)(v17 + 8);
          *(_QWORD *)(v17 + 8) = 0LL;
          if ( v31 )
            std::_Deallocate<16,0>(v31, 0xB0uLL);
          inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Insert_node(
                       v12 + 8,
                       &v32,
                       v18);
        }
        ++*(_WORD *)(inserted + 2LL * (unsigned __int8)v34 + 44);
        a3 &= a3 - 1;
      }
      while ( a3 );
    }
    ++*((_QWORD *)this + v11);
    return;
  }
  if ( v9 >= 5 )
  {
    v27 = this;
    do
    {
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v27);
      v27 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v27 + 24);
    }
    while ( v27 != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) );
    *((_DWORD *)this + 88) = 0;
    v28 = this;
    goto LABEL_28;
  }
  v19 = 0;
  v20 = v9 - 1;
  if ( v9 != 1 )
  {
    do
    {
      v26 = (*((_DWORD *)this + 88) + 1) % 5u;
      *((_DWORD *)this + 88) = v26;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v26));
      *((_QWORD *)this + 43) += 60000LL;
      ++v19;
    }
    while ( v19 < v20 );
  }
  if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(this) )
  {
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v21,
                        v22,
                        v23);
    SetEvent(*((HANDLE *)ScenarioManager + 11));
  }
  v24 = (*((_DWORD *)this + 88) + 1) % 5u;
  *((_DWORD *)this + 88) = v24;
  Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v24));
  Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 88)),
    a2,
    a3,
    v25);
  *((_QWORD *)this + 43) += 60000LL;
}
