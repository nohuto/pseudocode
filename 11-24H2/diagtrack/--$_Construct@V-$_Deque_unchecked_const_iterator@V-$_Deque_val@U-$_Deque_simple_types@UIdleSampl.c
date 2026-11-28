/*
 * XREFs of ??$_Construct@V?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@V21@@Z @ 0x18026AD7C
 * Callers:
 *     ??0?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18026B280 (--0-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@_ea_18026B280.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180168A80 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     ??1?$_Tidy_guard@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801817A0 (--1-$_Tidy_guard@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostic.c)
 *     ??$construct@U_GUID@@AEAU1@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@QEAU_GUID@@AEAU3@@Z @ 0x180181A44 (--$construct@U_GUID@@AEAU1@@-$_Default_allocator_traits@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::deque<Microsoft::Diagnostics::IdleSample>::_Construct<std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<Microsoft::Diagnostics::IdleSample>>>,std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<Microsoft::Diagnostics::IdleSample>>>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rcx
  _OWORD *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbp
  _QWORD *v11; // rax
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  v5 = *(_QWORD *)(a3 + 8);
  while ( 1 )
  {
    v6 = a2[1];
    if ( v6 == v5 )
      break;
    v7 = v6 & (*(_QWORD *)(*a2 + 16LL) - 1LL);
    v8 = *(_OWORD **)(*(_QWORD *)(*a2 + 8LL) + 8 * v7);
    if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
      std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
    v9 = a1[2] - 1LL;
    a1[3] &= v9;
    v10 = v9 & (a1[3] + a1[4]);
    if ( !*(_QWORD *)(a1[1] + 8 * v10) )
    {
      v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
      v7 = a1[1];
      *(_QWORD *)(v7 + 8 * v10) = v11;
    }
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<_GUID,void *>>>::construct<_GUID,_GUID &>(
      v7,
      *(_OWORD **)(a1[1] + 8 * v10),
      v8);
    ++a1[4];
    a2[1] = v6 + 1;
  }
  v12 = 0LL;
  std::_Tidy_guard<std::deque<Microsoft::Diagnostics::IdleSample>>::~_Tidy_guard<std::deque<Microsoft::Diagnostics::IdleSample>>(&v12);
}
