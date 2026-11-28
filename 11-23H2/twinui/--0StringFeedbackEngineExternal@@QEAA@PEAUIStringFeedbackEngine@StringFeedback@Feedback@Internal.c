/*
 * XREFs of ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x18025F31C
 * Callers:
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18025FA4C (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x18009C384 (-_Throw_C_error@std@@YAXH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@2@PEAU32@0@Z @ 0x180228E8C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802291CC (-_Init@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$eq.c)
 */

// Hidden C++ exception states: #wind=7
StringFeedbackEngineExternal *__fastcall StringFeedbackEngineExternal::StringFeedbackEngineExternal(
        StringFeedbackEngineExternal *this,
        struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rcx

  *(_QWORD *)this = &StringFeedbackEngineExternal::`vftable';
  *((_QWORD *)this + 1) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 2) = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    InitializeCriticalSectionEx(v3, 0xFA0u, 0);
    *((_QWORD *)this + 2) = v4;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
                            v5,
                            0LL,
                            0LL);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 20) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Init(
    (__int64 *)this + 3,
    8LL);
  *((_DWORD *)this + 22) = 0;
  return this;
}
