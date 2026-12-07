/*
 * XREFs of ??$DeserializeMap@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 * Callers:
 *     ??@2b4083423a54421d53385e114b7006dc@
 * Callees:
 *     ??$MatchingMapByElement@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@1AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ??1RuntimeSchema@bond@@QEAA@XZ
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeMap<std::map<unsigned __int64,bool>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 *a1,
        int a2,
        __int64 a3,
        bond::InputBuffer *a4)
{
  int v7; // ebx
  char *v8; // rsi
  int v9; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+34h] [rbp-2Ch]
  _QWORD v11[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+88h] [rbp+28h] BYREF

  v13 = a2;
  v9 = 6;
  v10 = 2;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(a4, &v13, &v9);
  if ( v10 == 10 || v10 == 11 || (unsigned int)(v10 - 12) < 2 )
  {
    v7 = v13;
    if ( v10 == 2 )
    {
      if ( v13 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4, v9);
          *(_BYTE *)(a3 + 8) = 0;
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a3, 2);
          --v7;
        }
        while ( v7 );
      }
    }
    else if ( v13 )
    {
      v8 = &bond::g_premadeSchemas[72 * v10];
      do
      {
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4, v9);
        v11[0] = v8;
        v11[1] = v8 + 24;
        v12 = 0LL;
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4, *((_DWORD *)v8 + 6));
        bond::RuntimeSchema::~RuntimeSchema((bond::RuntimeSchema *)v11);
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    bond::detail::MatchingMapByElement<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer>>(
      a1,
      v9,
      v10,
      a4,
      v13);
  }
}
