/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801B92C4
 * Callers:
 *     ??$AssignToVar@V?$vector@HV?$allocator@H@std@@@std@@V?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@To@detail@bond@@IEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@Z @ 0x1801B7AE8 (--$AssignToVar@V-$vector@HV-$allocator@H@std@@@std@@V-$value@V-$vector@HV-$allocator@H@std@@@std.c)
 * Callees:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18005828C (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180058310 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1800583C4 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180060BBC (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1801BF834 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        int **a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  int *v8; // r14
  int *k; // rsi
  int *v10; // r14
  int *j; // rsi
  int *v12; // r10
  int *i; // r8
  __int64 v14; // r9
  int v15; // edx
  unsigned __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h]
  char v18; // [rsp+30h] [rbp-10h]
  unsigned int v19; // [rsp+68h] [rbp+28h] BYREF

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v17 = a3;
      v18 = 0;
      bond::resize_list<std::vector<int>>(a1, a4, (unsigned int)(a2 - 14));
      v12 = a1[1];
      for ( i = *a1; i != v12; ++i )
      {
        v18 = 0;
        v14 = *(unsigned int *)(a3 + 32);
        if ( *(_DWORD *)(a3 + 24) == (_DWORD)v14 )
          bond::InputBuffer::EofException((bond::InputBuffer *)a3, 1);
        v15 = *(char *)(v14 + *(_QWORD *)(a3 + 16));
        *(_DWORD *)(a3 + 32) = v14 + 1;
        *i = v15;
      }
      break;
    case 15:
      v17 = a3;
      v18 = 0;
      bond::resize_list<std::vector<int>>(a1, a4, (unsigned int)(a2 - 15));
      v10 = a1[1];
      for ( j = *a1; j != v10; ++j )
      {
        v18 = 0;
        bond::InputBuffer::ReadVariableUnsigned<unsigned short>((bond::InputBuffer *)a3, &v19);
        *j = (__int16)-(v19 & 1) ^ ((unsigned __int16)v19 >> 1);
      }
      break;
    case 16:
      v17 = a3;
      v18 = 0;
      bond::resize_list<std::vector<int>>(a1, a4, (unsigned int)(a2 - 16));
      v8 = a1[1];
      for ( k = *a1; k != v8; ++k )
      {
        v18 = 0;
        bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a3, &v19);
        *k = -(v19 & 1) ^ (v19 >> 1);
      }
      break;
    case 17:
      v17 = a3;
      v18 = 0;
      if ( a4 )
      {
        do
        {
          v18 = 0;
          bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>((bond::InputBuffer *)a3, &v16);
          --v4;
        }
        while ( v4 );
      }
      break;
    default:
      if ( a4 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)a3, a2);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
