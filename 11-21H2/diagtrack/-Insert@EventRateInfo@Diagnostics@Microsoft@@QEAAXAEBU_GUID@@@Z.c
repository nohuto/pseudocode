/*
 * XREFs of ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18004F2FC
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18004EE84 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18004F594 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F5BC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventRateInfo::Insert(
        Microsoft::Diagnostics::EventRateInfo *this,
        const struct _GUID *a2)
{
  __int64 *v4; // r15
  __int64 *v5; // rbp
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v4 = (__int64 *)((char *)this + 8);
  v5 = (__int64 *)*((_QWORD *)this + 1);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  v8 = v5;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( memcmp_0((char *)v6 + 28, a2, 0x10uLL) < 0 )
    {
      v6 = (__int64 *)v6[2];
    }
    else
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( *((_BYTE *)v7 + 25) || memcmp_0(a2, (char *)v7 + 28, 0x10uLL) < 0 )
  {
    v8 = v5;
  }
  else if ( v7 != v5 )
  {
    ++*((_DWORD *)v7 + 11);
    goto LABEL_10;
  }
  v9 = (__int64 *)v8[1];
  *(_QWORD *)&v13 = v9;
  DWORD2(v13) = 0;
  while ( !*((_BYTE *)v9 + 25) )
  {
    *(_QWORD *)&v13 = v9;
    if ( memcmp_0((char *)v9 + 28, a2, 0x10uLL) >= 0 )
    {
      DWORD2(v13) = 1;
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      DWORD2(v13) = 0;
      v9 = (__int64 *)v9[2];
    }
  }
  if ( *((_BYTE *)v8 + 25) || memcmp_0(a2, (char *)v8 + 28, 0x10uLL) < 0 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v4);
    v10 = *v4;
    v12 = (unsigned __int64)v4;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
    *(struct _GUID *)(v11 + 28) = *a2;
    *(_DWORD *)(v11 + 44) = 1;
    *(_QWORD *)v11 = v10;
    *(_QWORD *)(v11 + 8) = v10;
    *(_QWORD *)(v11 + 16) = v10;
    *(_WORD *)(v11 + 24) = 0;
    v12 = v13;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(v4, &v12, v11);
  }
LABEL_10:
  ++*(_QWORD *)this;
}
