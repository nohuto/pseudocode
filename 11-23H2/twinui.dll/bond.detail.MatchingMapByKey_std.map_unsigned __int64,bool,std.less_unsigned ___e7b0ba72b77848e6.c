/*
 * XREFs of ??$MatchingMapByKey@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callers:
 *     ??$MatchingMapByElement@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@1AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??1?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ
 *     ??1?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingMapByKey<std::map<unsigned __int64,bool>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 *a1,
        int a2,
        __int64 a3,
        bond::InputBuffer *a4,
        int a5)
{
  int i; // edi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  bond::InputBuffer *v12; // [rsp+20h] [rbp-10h] BYREF
  char v13; // [rsp+28h] [rbp-8h]

  switch ( a2 )
  {
    case 3:
      v12 = a4;
      v13 = 0;
      bond::DeserializeMapElements<std::map<unsigned __int64,bool>,bond::value<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v12,
        (__int64 *)a3,
        a5);
      bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>((__int64)&v12);
      break;
    case 4:
      v12 = a4;
      v13 = 0;
      bond::DeserializeMapElements<std::map<unsigned __int64,bool>,bond::value<unsigned short,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v12,
        (__int64 *)a3,
        a5);
      bond::value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        (__int64)&v12,
        v11);
      break;
    case 5:
      v12 = a4;
      v13 = 0;
      bond::DeserializeMapElements<std::map<unsigned __int64,bool>,bond::value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v12,
        (__int64 *)a3,
        a5);
      bond::value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        (__int64)&v12,
        v10);
      break;
    case 6:
      v12 = a4;
      v13 = 0;
      bond::DeserializeMapElements<std::map<unsigned __int64,bool>,bond::value<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v12,
        (__int64 *)a3,
        a5);
      bond::value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        (__int64)&v12,
        v9);
      break;
    default:
      for ( i = a5; i; --i )
      {
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4, a2);
        *(_BYTE *)(a3 + 8) = 0;
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a3, 2);
      }
      break;
  }
}
