/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18012F3F4
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18002F2F0 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18001C7D0 (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(
        __int64 *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // r15
  char *v13; // r13
  char *v14; // r8
  char *v15; // rcx
  char *v16; // rdx
  char *v17; // rbx
  char *v18; // r12
  std::_Ref_count_base *v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v22; // rcx
  char *v23; // r10
  char *v24; // r11

  v5 = (unsigned __int64)&a2[-*a1];
  v6 = (a1[1] - *a1) >> 4;
  v7 = 0xFFFFFFFFFFFFFFFLL;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_21;
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<16>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = &v12[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  *(_QWORD *)v13 = 0LL;
  *((_QWORD *)v13 + 1) = 0LL;
  *(_QWORD *)v13 = *a3;
  *((_QWORD *)v13 + 1) = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v14 = (char *)a1[1];
  v15 = (char *)*a1;
  if ( a2 == v14 )
  {
    v16 = v12;
    while ( v15 != v14 )
    {
      *(_QWORD *)v16 = 0LL;
      *((_QWORD *)v16 + 1) = 0LL;
      *(_QWORD *)v16 = *(_QWORD *)v15;
      *((_QWORD *)v16 + 1) = *((_QWORD *)v15 + 1);
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 1) = 0LL;
      v16 += 16;
      v15 += 16;
    }
  }
  else
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v15,
      a2,
      v12);
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v23,
      (char *)a1[1],
      v24);
  }
  v17 = (char *)*a1;
  if ( *a1 )
  {
    v18 = (char *)a1[1];
    if ( v17 != v18 )
    {
      do
      {
        v19 = (std::_Ref_count_base *)*((_QWORD *)v17 + 1);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        v17 += 16;
      }
      while ( v17 != v18 );
      v17 = (char *)*a1;
    }
    v20 = (a1[2] - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v20 < 0x1000 )
      goto LABEL_16;
    v20 += 39LL;
    v22 = *((_QWORD *)v17 - 1);
    if ( (unsigned __int64)&v17[-v22 - 8] <= 0x1F )
    {
      v17 = (char *)*((_QWORD *)v17 - 1);
LABEL_16:
      operator delete(v17, v20);
      goto LABEL_17;
    }
    _o__invalid_parameter_noinfo_noreturn(v22, v20);
    __debugbreak();
LABEL_21:
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  }
LABEL_17:
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[16 * v8];
  a1[2] = (__int64)&v12[16 * v7];
  return v13;
}
