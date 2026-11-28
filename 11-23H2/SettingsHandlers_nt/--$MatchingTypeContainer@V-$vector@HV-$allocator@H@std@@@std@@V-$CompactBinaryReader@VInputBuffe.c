/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801EEACC
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801ED760 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x180059E2C (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x18005AA68 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005F6A8 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005F6C8 (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180062F24 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801ED624 (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801ED670 (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$_Resize@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x1801F3F7C (--$_Resize@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        _QWORD *a1,
        unsigned __int64 a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  int v6; // r14d
  _DWORD *v8; // rbx
  _DWORD *v9; // rsi
  _DWORD *v10; // rdx
  _DWORD *v11; // rbx
  _DWORD *v12; // rdi
  _DWORD *v13; // rbx
  _DWORD *v14; // rdi
  _DWORD *v15; // rdx
  unsigned __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  bond::InputBuffer *v17; // [rsp+28h] [rbp-18h] BYREF
  char v18; // [rsp+30h] [rbp-10h]
  int v19; // [rsp+68h] [rbp+28h] BYREF

  v4 = a4;
  v6 = a2;
  switch ( (_DWORD)a2 )
  {
    case 0xE:
      v17 = a3;
      v18 = 0;
      v19 = 0;
      std::vector<int>::_Resize<int>(a1, a4, &v19, (unsigned int)(a2 - 14));
      v13 = (_DWORD *)*a1;
      v14 = (_DWORD *)a1[1];
      while ( 1 )
      {
        v15 = v13;
        if ( v13 == v14 )
          break;
        ++v13;
        bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
          (__int64 *)&v17,
          v15);
      }
      bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
      return;
    case 0xF:
      v17 = a3;
      v18 = 0;
      v19 = 0;
      std::vector<int>::_Resize<int>(a1, a4, &v19, (unsigned int)(a2 - 15));
      v11 = (_DWORD *)*a1;
      v12 = (_DWORD *)a1[1];
      while ( 1 )
      {
        v10 = v11;
        if ( v11 == v12 )
          break;
        ++v11;
        bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>((__int64)&v17, v10);
      }
      goto LABEL_14;
    case 0x10:
      v17 = a3;
      v18 = 0;
      v19 = 0;
      std::vector<int>::_Resize<int>(a1, a4, &v19, (unsigned int)(a2 - 16));
      v8 = (_DWORD *)*a1;
      v9 = (_DWORD *)a1[1];
      while ( 1 )
      {
        v10 = v8;
        if ( v8 == v9 )
          break;
        ++v8;
        v18 = 0;
        bond::CompactBinaryReader<bond::InputBuffer>::Read<int>((__int64)a3, v10);
      }
LABEL_14:
      bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>(
        (__int64)&v17,
        (unsigned __int64)v10);
      return;
    case 0x11:
      v17 = a3;
      v18 = 0;
      if ( a4 )
      {
        do
        {
          v18 = 0;
          bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(a3, &v16);
          --v4;
        }
        while ( v4 );
      }
      bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>(
        (__int64)&v17,
        a2);
      break;
    default:
      if ( a4 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, v6);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
