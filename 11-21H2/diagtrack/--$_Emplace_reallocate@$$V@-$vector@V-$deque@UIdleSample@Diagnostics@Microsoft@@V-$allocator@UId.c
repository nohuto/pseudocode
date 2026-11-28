/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x180216424
 * Callers:
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802169BC (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802163EC (--$_Destroy_range@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSam.c)
 *     ??$_Uninitialized_move@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18021662C (--$_Uninitialized_move@PEAV-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D.c)
 *     ??0?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802167A8 (--0-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::_Emplace_reallocate<>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  size_t size_of; // rax
  char *v10; // r14
  char *v11; // r15
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rdi
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+20h] [rbp-68h]
  char *v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+90h] [rbp+8h]
  __int64 v22; // [rsp+A8h] [rbp+20h]

  v3 = (a2 - *a1) / 40;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v5 = 0x666666666666666LL;
  if ( v4 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v6 = v4 + 1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < v6 )
      v5 = v6;
  }
  size_of = std::_Get_size_of_n<40>(v5);
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v18 = v10;
  v11 = &v10[40 * v3];
  v16 = (__int64)(v11 + 40);
  try
  {
    *(_QWORD *)v11 = 0LL;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v11);
    v20 = (__int64)&v10[40 * v3];
    v12 = a1[1];
    v22 = v12;
    v13 = *a1;
    if ( a2 == v12 )
    {
      v14 = (__int64)v10;
      while ( v13 != v12 )
      {
        std::deque<Microsoft::Diagnostics::IdleSample>::deque<Microsoft::Diagnostics::IdleSample>(v14, v13);
        v14 += 40LL;
        v13 += 40LL;
        v12 = v22;
      }
      std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(v14, v14);
    }
    else
    {
      std::_Uninitialized_move<std::deque<Microsoft::Diagnostics::IdleSample> *,std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
        *a1,
        a2,
        v10,
        a1,
        v16,
        v10);
      v20 = (__int64)v10;
      std::_Uninitialized_move<std::deque<Microsoft::Diagnostics::IdleSample> *,std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
        a2,
        a1[1],
        v11 + 40,
        a1,
        v17,
        v19);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(v20, v16);
    std::_Deallocate<16,0>(v18, 40 * v5);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = (__int64)v10;
  a1[1] = (__int64)&v10[40 * v6];
  a1[2] = (__int64)&v10[40 * v5];
  return v11;
}
