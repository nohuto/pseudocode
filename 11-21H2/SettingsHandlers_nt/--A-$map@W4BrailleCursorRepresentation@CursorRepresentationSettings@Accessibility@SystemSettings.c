/*
 * XREFs of ??A?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z @ 0x18002EF50
 * Callers:
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002B974 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18002CB64 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$basic_string@GU-$char_traits@G@s.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004AC6C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18004BB6C (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
        __int64 *a1,
        unsigned int *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 inserted; // r8
  unsigned int v7; // ecx
  _QWORD *v8; // rbx
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v11 = v5;
  DWORD2(v11) = 0;
  inserted = v4;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v7 = *a2;
    do
    {
      *(_QWORD *)&v11 = v5;
      if ( *(_DWORD *)(v5 + 32) >= v7 )
      {
        DWORD2(v11) = 1;
        inserted = v5;
        v5 = *(_QWORD *)v5;
      }
      else
      {
        DWORD2(v11) = 0;
        v5 = *(_QWORD *)(v5 + 16);
      }
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( *(_BYTE *)(inserted + 25) || *a2 < *(_DWORD *)(inserted + 32) )
  {
    if ( a1[1] == 0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    v10 = (unsigned __int64)a1;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
    *((_DWORD *)v8 + 8) = *a2;
    v8[7] = 0LL;
    v8[8] = 7LL;
    *((_WORD *)v8 + 20) = 0;
    *v8 = v4;
    v8[1] = v4;
    v8[2] = v4;
    *((_WORD *)v8 + 12) = 0;
    *((_QWORD *)&v10 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::wstring>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::wstring>,void *>>>((__int64)&v10);
    v10 = v11;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
                 a1,
                 &v10,
                 v8);
  }
  return inserted + 40;
}
