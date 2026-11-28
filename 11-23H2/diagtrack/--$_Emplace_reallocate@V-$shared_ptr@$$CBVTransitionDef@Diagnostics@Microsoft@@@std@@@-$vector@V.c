/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180066E90
 * Callers:
 *     ?push_back@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800E7074 (-push_back@-$vector@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  __int64 v13; // rax
  __int64 v14; // r14
  unsigned __int64 v15; // r12
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  unsigned __int64 result; // rax
  _QWORD *v22; // r8
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rsi
  __int64 v25; // [rsp+20h] [rbp-48h]
  char *v26; // [rsp+28h] [rbp-40h]
  __int64 v27; // [rsp+70h] [rbp+8h]
  unsigned __int64 v28; // [rsp+88h] [rbp+20h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v26 = (char *)v13;
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = (_QWORD *)(v15 + v13);
  v28 = v15 + v13;
  v17 = (_QWORD *)(v15 + v13 + 16);
  v25 = (__int64)v17;
  try
  {
    *v16 = 0LL;
    v16[1] = 0LL;
    *v16 = *a3;
    v16[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v27 = v15 + v13;
    v18 = (_QWORD *)a1[1];
    v19 = (_QWORD *)*a1;
    if ( a2 == v18 )
    {
      v20 = (_QWORD *)v13;
      while ( v19 != v18 )
      {
        *v20 = 0LL;
        v20[1] = 0LL;
        *v20 = *v19;
        v20[1] = v19[1];
        *v19 = 0LL;
        v19[1] = 0LL;
        v20 += 2;
        v19 += 2;
      }
    }
    else
    {
      v22 = (_QWORD *)v13;
      while ( v19 != a2 )
      {
        *v22 = 0LL;
        v22[1] = 0LL;
        *v22 = *v19;
        v22[1] = v19[1];
        *v19 = 0LL;
        v19[1] = 0LL;
        v22 += 2;
        v19 += 2;
      }
      v27 = v13;
      v23 = (_QWORD *)a1[1];
      if ( a2 != v23 )
      {
        v24 = (unsigned __int64)a2 - v15 - v13;
        do
        {
          *v17 = 0LL;
          v17[1] = 0LL;
          *v17 = *(_QWORD *)((char *)v17 + v24 - 16);
          v17[1] = *(_QWORD *)((char *)v17 + v24 - 8);
          *(_QWORD *)((char *)v17 + v24 - 16) = 0LL;
          *(_QWORD *)((char *)v17 + v24 - 8) = 0LL;
          v17 += 2;
        }
        while ( (_QWORD *)((char *)v17 + v24 - 16) != v23 );
      }
    }
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    *a1 = v14;
    a1[1] = v14 + 16 * v9;
    a1[2] = v14 + 16 * v8;
    result = v28;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v27, v25);
    std::_Deallocate<16,0>(v26, 16 * v8);
    throw;
  }
  return result;
}
