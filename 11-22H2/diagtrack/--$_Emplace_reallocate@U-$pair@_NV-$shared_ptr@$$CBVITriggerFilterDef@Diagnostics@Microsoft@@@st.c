/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1800CBA80
 * Callers:
 *     ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x180068F48 (-GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@U-$pair@_NV-$shared_p.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800DE4CC (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Micros.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800E2BA4 (--$_Uninitialized_move@PEAU-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
        char **a1,
        char *a2,
        __int64 a3)
{
  char *v3; // r10
  __int64 v5; // r15
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  char *v13; // rbx
  char *v14; // r14
  char *v15; // r8
  char *v16; // rcx
  _QWORD *v17; // rdx
  char *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+80h] [rbp+18h]

  v22 = a3;
  v3 = a2;
  v5 = (a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 > 0xAAAAAAAAAAAAAAALL - (v8 >> 1) )
  {
    v20 = 0xAAAAAAAAAAAAAAALL;
    v11 = -16LL;
    v12 = -16LL;
LABEL_18:
    v13 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v11);
    v3 = a2;
    a3 = v22;
    goto LABEL_10;
  }
  v10 = v6 + 1;
  if ( v9 + v8 >= v7 )
    v10 = v9 + v8;
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    std::_Throw_bad_array_new_length();
  v11 = 24 * v10;
  v12 = 24 * v10;
  v20 = v10;
  if ( 24 * v10 >= 0x1000 )
    goto LABEL_18;
  if ( v11 )
  {
    v13 = (char *)operator new(v11);
    v3 = a2;
    a3 = v22;
  }
  else
  {
    v13 = 0LL;
  }
  v20 = v10;
LABEL_10:
  v14 = &v13[24 * v5];
  *v14 = *(_BYTE *)a3;
  *((_QWORD *)v14 + 1) = 0LL;
  *((_QWORD *)v14 + 2) = 0LL;
  *((_QWORD *)v14 + 1) = *(_QWORD *)(a3 + 8);
  *((_QWORD *)v14 + 2) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v15 = a1[1];
  v16 = *a1;
  if ( v3 == v15 )
  {
    if ( v16 != v15 )
    {
      v17 = v13 + 8;
      do
      {
        *((_BYTE *)v17 - 8) = *v16;
        *v17 = 0LL;
        v17[1] = 0LL;
        *v17 = *((_QWORD *)v16 + 1);
        v17[1] = *((_QWORD *)v16 + 2);
        *((_QWORD *)v16 + 1) = 0LL;
        *((_QWORD *)v16 + 2) = 0LL;
        v17 += 3;
        v16 += 24;
      }
      while ( v16 != v15 );
    }
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        v16,
        v3,
        v13);
      v19 = v13;
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        a2,
        a1[1],
        v14 + 24);
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        v19,
        v14 + 24);
      std::_Deallocate<16,0>(v13, 24 * v20);
      throw;
    }
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
      *a1,
      a1[1]);
    std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = v13;
  a1[1] = &v13[24 * v7];
  a1[2] = &v13[v12];
  return &v13[24 * v5];
}
