/*
 * XREFs of ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x1800B39AC
 * Callers:
 *     ??4?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B3978 (--4-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std@@QEAAAEA.c)
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x1800B3AAC (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEBAXU?$_Tagged@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@1@@Z @ 0x18025FBA4 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$_Variant_assign_.c)
 */

__int64 __fastcall std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double> const &>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 result; // rax

  if ( !a1 )
    return std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a2);
  v5 = a1 - 1;
  if ( !v5 )
    return std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>::operator()<std::wstring const &,0>(
             a2,
             a3);
  v6 = *a2;
  v7 = v5 - 1;
  if ( !v7 )
  {
    if ( *(_BYTE *)(v6 + 32) != 1 )
    {
      std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a2);
      *(_QWORD *)v6 = *a3;
      result = *a2;
      *(_BYTE *)(*a2 + 32) = 1;
      return result;
    }
    goto LABEL_9;
  }
  if ( v7 == 1 )
  {
    if ( *(_BYTE *)(v6 + 32) != 2 )
    {
      std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a2);
      *(_QWORD *)v6 = *a3;
      result = *a2;
      *(_BYTE *)(*a2 + 32) = 2;
      return result;
    }
    goto LABEL_9;
  }
  if ( *(_BYTE *)(v6 + 32) == 3 )
  {
LABEL_9:
    result = *a3;
    *(_QWORD *)v6 = *a3;
    return result;
  }
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a2);
  *(_QWORD *)v6 = *a3;
  result = *a2;
  *(_BYTE *)(*a2 + 32) = 3;
  return result;
}
