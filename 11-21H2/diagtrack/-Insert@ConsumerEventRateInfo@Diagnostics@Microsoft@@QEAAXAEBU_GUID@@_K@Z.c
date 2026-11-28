/*
 * XREFs of ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180104C84
 * Callers:
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180105638 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180105A94 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_180105A94.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180105B20 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this,
        const struct _GUID *a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rsi
  __int64 *v7; // r14
  __int64 inserted; // rdi
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  char v14; // [rsp+30h] [rbp-58h] BYREF
  char *v15; // [rsp+38h] [rbp-50h]
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+48h] [rbp-40h]
  const struct _GUID *v18; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a3;
  if ( a3 )
  {
    v7 = (__int64 *)((char *)this + 8);
    do
    {
      inserted = *v7;
      v17 = 0;
      v9 = *(_QWORD *)(inserted + 8);
      v16 = v9;
      v10 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v5 & (unsigned __int64)-v5)) >> 58];
      if ( !*(_BYTE *)(v9 + 25) )
      {
        do
        {
          v16 = v9;
          if ( memcmp_0((const void *)(v9 + 28), a2, 0x10uLL) < 0 )
          {
            v9 = *(_QWORD *)(v9 + 16);
            v17 = 0;
          }
          else
          {
            inserted = v9;
            v17 = 1;
            v9 = *(_QWORD *)v9;
          }
        }
        while ( !*(_BYTE *)(v9 + 25) );
        v7 = (__int64 *)((char *)this + 8);
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(a2, (const void *)(inserted + 28), 0x10uLL) < 0 )
      {
        if ( v7[1] == 0x1745D1745D1745DLL )
          std::_Throw_tree_length_error();
        v11 = *v7;
        v18 = a2;
        v12 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
                (unsigned int)&v14,
                (_DWORD)v7,
                v11,
                a4,
                (__int64)&v18);
        v13 = *(_QWORD *)(v12 + 8);
        *(_QWORD *)(v12 + 8) = 0LL;
        if ( v15 )
          std::_Deallocate<16,0>(v15, 0xB0uLL);
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Insert_node(
                     v7,
                     &v16,
                     v13);
      }
      ++*(_WORD *)(inserted + 2 * v10 + 44);
      v5 &= v5 - 1;
    }
    while ( v5 );
  }
  ++*(_QWORD *)this;
}
