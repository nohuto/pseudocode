/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18003666C
 * Callers:
 *     ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18024A020 (-GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIFil.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // r13
  __int64 v6; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v10; // r8
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r14
  _QWORD *v13; // rdx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r15
  size_t v18; // rcx
  _QWORD *v19; // rdi
  unsigned __int64 v20; // r13
  _QWORD *v21; // r15
  _QWORD *v22; // r8
  _QWORD *v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v23 = a3;
  v5 = (unsigned __int64)a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v14 = v6 + 1;
  v15 = (__int64)(a1[2] - *a1) >> 4;
  v16 = v15 >> 1;
  if ( v15 > 0xFFFFFFFFFFFFFFFLL - (v15 >> 1) )
  {
    v18 = -16LL;
    v24 = 0x1FFFFFFFFFFFFFFELL;
LABEL_22:
    v19 = (_QWORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v18);
    a3 = v23;
    goto LABEL_23;
  }
  v17 = v6 + 1;
  if ( v16 + v15 >= v14 )
    v17 = v16 + v15;
  if ( v17 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v18 = 16 * v17;
  v24 = 2 * v17;
  if ( 16 * v17 >= 0x1000 )
    goto LABEL_22;
  if ( v18 )
  {
    v19 = operator new(v18);
    a3 = v23;
  }
  else
  {
    v19 = 0LL;
  }
LABEL_23:
  v20 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v21 = (_QWORD *)((char *)v19 + v20);
  v13 = (_QWORD *)((char *)v19 + v20 + 16);
  *v21 = 0LL;
  v21[1] = 0LL;
  *v21 = *a3;
  v21[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v22 = (_QWORD *)a1[1];
  v8 = (_QWORD *)*a1;
  if ( a2 == v22 )
  {
    v7 = v19;
    while ( v8 != v22 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      *v7 = *v8;
      v7[1] = v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      v7 += 2;
      v8 += 2;
    }
  }
  else
  {
    v10 = v19;
    while ( v8 != a2 )
    {
      *v10 = 0LL;
      v10[1] = 0LL;
      *v10 = *v8;
      v10[1] = v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      v10 += 2;
      v8 += 2;
    }
    v11 = (_QWORD *)a1[1];
    if ( a2 != v11 )
    {
      v12 = (char *)a2 - v20 - (char *)v19;
      do
      {
        *v13 = 0LL;
        v13[1] = 0LL;
        *v13 = *(_QWORD *)((char *)v13 + v12 - 16);
        v13[1] = *(_QWORD *)((char *)v13 + v12 - 8);
        *(_QWORD *)((char *)v13 + v12 - 16) = 0LL;
        *(_QWORD *)((char *)v13 + v12 - 8) = 0LL;
        v13 += 2;
      }
      while ( (_QWORD *)((char *)v13 + v12 - 16) != v11 );
    }
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(*a1, a1[1]);
    std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = v19;
  a1[1] = &v19[2 * v14];
  a1[2] = &v19[v24];
  return (char *)v19 + v20;
}
