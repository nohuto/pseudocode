/*
 * XREFs of ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callers:
 *     ??$MatchingMapByKey@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$mapped_at@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEB_K@Z
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 */

_BYTE *__fastcall bond::DeserializeMapElements<std::map<unsigned __int64,bool>,bond::value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        int a4)
{
  _BYTE *result; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  result = (_BYTE *)std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::clear(a1);
  while ( a4 )
  {
    v9 = *(_QWORD *)a2;
    --a4;
    *(_BYTE *)(a2 + 8) = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(v9, (int *)&v13);
    v12[0] = v13;
    result = (_BYTE *)bond::mapped_at<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>>(
                        a1,
                        v12,
                        v10);
    v11 = *a3;
    *((_BYTE *)a3 + 8) = 0;
    if ( *(_DWORD *)(v11 + 24) == *(_DWORD *)(v11 + 32) )
    {
      bond::InputBuffer::EofException((bond::InputBuffer *)v11, 1);
    }
    *result = *(_BYTE *)((unsigned int)(*(_DWORD *)(v11 + 32))++ + *(_QWORD *)(v11 + 16));
  }
  return result;
}
