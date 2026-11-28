/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x1800E0D14
 * Callers:
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E15E0 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1928 (--0TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_Uhash_compare@VAgentManagerTransportType@Diagnostics@Microsoft@@UAgentManagerTransportTypeHash@AgentManager@23@U?$equal_to@VAgentManagerTransportType@Diagnostics@Microsoft@@@std@@@5@V?$allocator@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801E6B94 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U-$pai.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x18020C324 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@V-$unique_ptr@VProvider@tld@@U-$default_delete@V.c)
 *     ??0Compiler@re2@@QEAA@XZ @ 0x18028C800 (--0Compiler@re2@@QEAA@XZ.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18028F230 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1800E0DE4 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessI.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
        char **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v6; // rbp
  size_t size_of; // rax
  char *v8; // rdi
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rax
  unsigned __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v6 = (a1[1] - *a1) >> 3;
  if ( v6 >= a2 )
    return std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
             *a1,
             a1[1],
             &v14);
  size_of = std::_Get_size_of_n<8>(a2);
  v8 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  if ( v6 )
  {
    v9 = *a1;
    v10 = 8 * v6;
    if ( 8 * v6 >= 0x1000 )
    {
      v11 = (char *)*((_QWORD *)v9 - 1);
      v10 += 39LL;
      v12 = v9 - v11 - 8;
      if ( v12 > 0x1F )
      {
        result = _o__invalid_parameter_noinfo_noreturn(v12, v10);
        __debugbreak();
        goto LABEL_9;
      }
      v9 = v11;
    }
    operator delete(v9, v10);
  }
  result = (__int64)&v8[8 * a2];
  *a1 = v8;
  a1[1] = (char *)result;
  a1[2] = (char *)result;
  while ( v8 != (char *)result )
  {
LABEL_9:
    *(_QWORD *)v8 = a3;
    v8 += 8;
  }
  return result;
}
