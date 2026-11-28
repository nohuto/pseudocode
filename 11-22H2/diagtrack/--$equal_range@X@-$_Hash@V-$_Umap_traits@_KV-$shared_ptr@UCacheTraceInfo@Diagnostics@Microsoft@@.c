/*
 * XREFs of ??$equal_range@X@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@1@AEB_K@Z @ 0x18026A6B8
 * Callers:
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1800B6620 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 * Callees:
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800B7208 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::equal_range<void>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // r10
  _QWORD *v6; // r11
  __int64 v7; // rdi
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rcx
  bool v14; // zf
  _QWORD *result; // rax

  v4 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
         a1,
         (__int64)a3);
  v7 = v5[3];
  v8 = (_QWORD *)v5[1];
  v9 = 2 * (v5[6] & v4);
  v10 = *(_QWORD **)(v7 + 16 * (v5[6] & v4));
  if ( v10 == v8 )
  {
LABEL_2:
    v11 = (_QWORD *)v5[1];
  }
  else
  {
    v12 = *a3;
    while ( v10[2] != v12 )
    {
      if ( v10 == *(_QWORD **)(v7 + 16 * (v5[6] & v4) + 8) )
        goto LABEL_2;
      v10 = (_QWORD *)*v10;
    }
    v11 = v10;
    do
    {
      v13 = (_QWORD *)*v10;
      v14 = v10 == *(_QWORD **)(v7 + 8 * v9 + 8);
      v10 = (_QWORD *)*v10;
    }
    while ( !v14 && v12 == v13[2] );
    v8 = v10;
  }
  *v6 = v11;
  result = v6;
  v6[1] = v8;
  return result;
}
