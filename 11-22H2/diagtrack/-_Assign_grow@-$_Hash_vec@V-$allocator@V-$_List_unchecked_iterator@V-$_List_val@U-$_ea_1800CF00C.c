/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800CF00C
 * Callers:
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EDE18 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_Uhash_compare@VAgentManagerTransportType@Diagnostics@Microsoft@@UAgentManagerTransportTypeHash@AgentManager@23@U?$equal_to@VAgentManagerTransportType@Diagnostics@Microsoft@@@std@@@5@V?$allocator@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801F3754 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U-$pai.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1800CF0E0 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessI.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800CF248 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::AgentManagerTransportType const,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>>>>>>>::_Assign_grow(
        char **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v6; // rbp
  size_t size_of; // rax
  char *v8; // rdi
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  char *v12; // rax
  unsigned __int64 v13; // rcx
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
      v12 = (char *)*((_QWORD *)v9 - 1);
      v10 += 39LL;
      v13 = v9 - v12 - 8;
      if ( v13 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v13, v10);
        __debugbreak();
        JUMPOUT(0x1800CF0D7LL);
      }
      v9 = v12;
    }
    operator delete(v9, v10);
  }
  result = (__int64)&v8[8 * a2];
  *a1 = v8;
  a1[1] = (char *)result;
  a1[2] = (char *)result;
  while ( v8 != (char *)result )
  {
    *(_QWORD *)v8 = a3;
    v8 += 8;
  }
  return result;
}
