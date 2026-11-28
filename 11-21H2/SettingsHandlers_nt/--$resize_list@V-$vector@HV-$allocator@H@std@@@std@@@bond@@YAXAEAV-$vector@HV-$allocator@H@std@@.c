/*
 * XREFs of ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1801BF834
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801B92C4 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x1801BD240 (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 */

unsigned __int64 __fastcall bond::resize_list<std::vector<int>>(__int64 *a1, unsigned int a2)
{
  char *v2; // rsi
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rbx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)a1[1];
  v9 = 0;
  v4 = a2;
  v5 = *a1;
  v6 = (__int64)&v2[-*a1] >> 2;
  if ( v4 >= v6 )
  {
    if ( v4 > v6 )
    {
      result = (a1[2] - v5) >> 2;
      if ( v4 <= result )
      {
        v8 = v4 - v6;
        if ( v8 )
        {
          result = (unsigned __int64)memset_0(v2, 0, 4 * v8);
          v2 += 4 * v8;
        }
        a1[1] = (__int64)v2;
      }
      else
      {
        return (unsigned __int64)std::vector<int>::_Resize_reallocate<int>((__int64)a1, v4, &v9);
      }
    }
  }
  else
  {
    result = v5 + 4 * v4;
    a1[1] = result;
  }
  return result;
}
