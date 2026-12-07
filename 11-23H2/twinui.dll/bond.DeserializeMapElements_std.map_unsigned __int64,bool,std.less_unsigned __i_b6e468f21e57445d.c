/*
 * XREFs of ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callers:
 *     ??$MatchingMapByKey@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$mapped_at@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEB_K@Z
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 */

_BYTE *__fastcall bond::DeserializeMapElements<std::map<unsigned __int64,bool>,bond::value<unsigned short,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        int a4)
{
  _BYTE *result; // rax
  bond::InputBuffer *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 v13; // [rsp+58h] [rbp+20h] BYREF

  result = (_BYTE *)std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::clear(a1);
  while ( a4 )
  {
    v9 = *(bond::InputBuffer **)a2;
    --a4;
    *(_BYTE *)(a2 + 8) = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned short>(v9, &v13);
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
