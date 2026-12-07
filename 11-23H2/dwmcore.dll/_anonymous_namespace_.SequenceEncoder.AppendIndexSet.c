/*
 * XREFs of _anonymous_namespace_::SequenceEncoder::AppendIndexSet
 * Callers:
 *     _anonymous_namespace_::SequenceEncoder::Serialize
 * Callees:
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KI@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KI@std@@PEAX@std@@@1@AEB_K@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@SAPEAU?$_Tree_node@_KPEAX@2@PEAU32@@Z
 *     ?AppendVarInt@Base853Encoder@@QEAAXI@Z
 */

void __fastcall anonymous_namespace_::SequenceEncoder::AppendIndexSet(__int64 **this, __int64 a2)
{
  _QWORD *i; // rbx
  __int64 *v5; // rcx
  unsigned __int64 v6; // r10
  __int64 v7; // rcx
  _QWORD *j; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  unsigned __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  Base853Encoder::AppendVarInt((Base853Encoder *)this, *(unsigned int *)(a2 + 8));
  for ( i = **(_QWORD ***)a2; !*((_BYTE *)i + 25); i = j )
  {
    v5 = this[3];
    v11 = i[4];
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned int,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned int>>,0>>::_Find_lower_bound<unsigned __int64>(
      v5,
      (__int64)v9,
      &v11);
    if ( *(_BYTE *)(v10 + 25) || v6 < *(_QWORD *)(v10 + 32) )
    {
      std::_Xout_of_range((__int64)"invalid map<K, T> key");
      __debugbreak();
      JUMPOUT(0x18010CC01LL);
    }
    Base853Encoder::AppendVarInt((Base853Encoder *)this, *(unsigned int *)(v10 + 40));
    v7 = i[2];
    if ( *(_BYTE *)(v7 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
      {
        i = j;
      }
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Min((_QWORD *)v7);
    }
  }
}
