/*
 * XREFs of ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180270EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180054A88 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x1800D9D84 (--$_Find@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800DA8B8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ReenableProviders(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rbx
  __int64 result; // rax
  GUID *v6; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(__int64 **)(a1 + 1216);
  result = *v4;
  v7 = *v4;
  while ( (__int64 *)result != v4 )
  {
    v6 = *(GUID **)(result + 64);
    if ( !v6->Data4[0]
      && std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(a2, &v6[3]) != (__int64 *)*a2 )
    {
      Microsoft::Diagnostics::EtwSession::StartConsumingForwarder((TRACEHANDLE *)(a1 + 288), v6);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v7);
    result = v7;
  }
  return result;
}
