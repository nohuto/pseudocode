/*
 * XREFs of ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1800B18C8
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1800B1020 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1800B0E84 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800B1D2C (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1800B1D2C.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800B1DC0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1EFC (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800B1F50 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1801679A4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        const struct _GUID *a2,
        __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rax
  ULONGLONG v8; // rbp
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r15
  char *v12; // r12
  __int64 v13; // rax
  __int64 inserted; // rbp
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // ebp
  unsigned __int64 v20; // rdi
  unsigned int v21; // r8d
  int v22; // r9d
  unsigned int v23; // ecx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v24; // rdi
  Microsoft::Diagnostics::ConsumerEventRateInfo *v25; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char v27; // [rsp+30h] [rbp-68h] BYREF
  char *v28; // [rsp+38h] [rbp-60h]
  __int64 v29; // [rsp+40h] [rbp-58h] BYREF
  int v30; // [rsp+48h] [rbp-50h]
  ULONGLONG v31; // [rsp+A0h] [rbp+8h] BYREF
  const struct _GUID *v32; // [rsp+B8h] [rbp+20h] BYREF

  v31 = 0LL;
  QueryUnbiasedInterruptTime(&v31);
  v7 = *((_QWORD *)this + 43);
  v8 = v31 / 0x2710;
  if ( !v7 )
  {
    v25 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 88));
LABEL_28:
    *((_QWORD *)this + 43) = v8;
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v25, a2, a3, v6);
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
        LOBYTE(v31) = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (a3 & (unsigned __int64)-a3)) >> 58];
        v13 = *((_QWORD *)v12 + 1);
        v30 = 0;
        inserted = v13;
        v15 = *(_QWORD *)(v13 + 8);
        v29 = v15;
        while ( !*(_BYTE *)(v15 + 25) )
        {
          v29 = v15;
          if ( memcmp_0((const void *)(v15 + 28), a2, 0x10uLL) < 0 )
          {
            v15 = *(_QWORD *)(v15 + 16);
            v30 = 0;
          }
          else
          {
            inserted = v15;
            v30 = 1;
            v15 = *(_QWORD *)v15;
          }
        }
        if ( *(_BYTE *)(inserted + 25) || memcmp_0(a2, (const void *)(inserted + 28), 0x10uLL) < 0 )
        {
          if ( *((_QWORD *)v12 + 2) == 0x1745D1745D1745DLL )
            std::_Throw_tree_length_error();
          v16 = *((_QWORD *)v12 + 1);
          v32 = a2;
          v17 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
                  (unsigned int)&v27,
                  (int)v12 + 8,
                  v16,
                  v6,
                  (__int64)&v32);
          v18 = *(_QWORD *)(v17 + 8);
          *(_QWORD *)(v17 + 8) = 0LL;
          if ( v28 )
            std::_Deallocate<16,0>(v28, 0xB0uLL);
          inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Insert_node(
                       v12 + 8,
                       &v29,
                       v18);
        }
        ++*(_WORD *)(inserted + 2LL * (unsigned __int8)v31 + 44);
        a3 &= a3 - 1;
      }
      while ( a3 );
    }
    ++*((_QWORD *)this + v11);
    return;
  }
  if ( v9 >= 5 )
  {
    v24 = this;
    do
    {
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v24);
      v24 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v24 + 24);
    }
    while ( v24 != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) );
    *((_DWORD *)this + 88) = 0;
    v25 = this;
    goto LABEL_28;
  }
  v19 = 0;
  v20 = v9 - 1;
  if ( v9 != 1 )
  {
    do
    {
      v23 = (*((_DWORD *)this + 88) + 1) % 5u;
      *((_DWORD *)this + 88) = v23;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v23));
      *((_QWORD *)this + 43) += 60000LL;
      ++v19;
    }
    while ( v19 < v20 );
  }
  if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(this) )
  {
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    SetEvent(*((HANDLE *)ScenarioManager + 11));
  }
  v21 = (*((_DWORD *)this + 88) + 1) % 5u;
  *((_DWORD *)this + 88) = v21;
  Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v21));
  Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 88)),
    a2,
    a3,
    v22);
  *((_QWORD *)this + 43) += 60000LL;
}
