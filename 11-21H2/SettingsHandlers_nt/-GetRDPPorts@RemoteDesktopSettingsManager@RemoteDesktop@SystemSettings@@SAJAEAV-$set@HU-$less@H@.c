/*
 * XREFs of ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801D2CDC
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D3380 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004AC6C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18004BB6C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801D2054 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(_QWORD *a1)
{
  int AllRDPWinstation; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 i; // rbx
  int v7; // r15d
  __int64 *v8; // r14
  __int64 *v9; // rax
  __int64 *v10; // rcx
  _QWORD *v11; // rax
  __int64 *v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h]
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v14 = 0LL;
  v15 = 0LL;
  try
  {
    AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v14);
    v4 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      for ( i = v14; i != *((_QWORD *)&v14 + 1); i += 72LL )
      {
        v7 = *(_DWORD *)(i + 68);
        v8 = (__int64 *)*a1;
        v9 = *(__int64 **)(*a1 + 8LL);
        v12 = v9;
        v13 = 0;
        v10 = v8;
        while ( !*((_BYTE *)v9 + 25) )
        {
          v12 = v9;
          if ( *((_DWORD *)v9 + 7) >= v7 )
          {
            v13 = 1;
            v10 = v9;
            v9 = (__int64 *)*v9;
          }
          else
          {
            v13 = 0;
            v9 = (__int64 *)v9[2];
          }
        }
        if ( *((_BYTE *)v10 + 25) || v7 < *((_DWORD *)v10 + 7) )
        {
          if ( a1[1] == 0x7FFFFFFFFFFFFFFLL )
            std::_Throw_tree_length_error();
          v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
          *((_DWORD *)v11 + 7) = v7;
          *v11 = v8;
          v11[1] = v8;
          v11[2] = v8;
          *((_WORD *)v11 + 12) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
            a1,
            (__int64)&v12,
            (__int64)v11);
        }
      }
      if ( (_QWORD)v14 )
        std::_Deallocate<16,0>((char *)v14, 8 * ((v15 - (__int64)v14) >> 3));
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)(unsigned int)AllRDPWinstation);
      if ( (_QWORD)v14 )
        std::_Deallocate<16,0>((char *)v14, 8 * ((v15 - (__int64)v14) >> 3));
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3,
                           (int)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
                           v3);
  }
  return result;
}
