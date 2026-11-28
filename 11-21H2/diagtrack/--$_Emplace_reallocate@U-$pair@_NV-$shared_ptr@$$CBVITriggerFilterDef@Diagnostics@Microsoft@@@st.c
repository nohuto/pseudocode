/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1801099CC
 * Callers:
 *     ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x180031550 (-GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@U-$pair@_NV-$shared_p.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??_G?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAXI@Z @ 0x180109CDC (--_G-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAXI@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180109D54 (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Micros.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18012F130 (--$_Uninitialized_move@PEAU-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
        char **a1,
        char *a2,
        char *a3)
{
  char *v3; // r10
  __int64 v5; // r12
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  char *v12; // rdi
  char *v13; // r12
  char *v14; // rdx
  char *v15; // r9
  char *v16; // rcx
  char *v17; // rbx
  char *v18; // r14
  unsigned __int64 v19; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char *v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+70h] [rbp+8h]
  char *v26; // [rsp+80h] [rbp+18h]
  char *v27; // [rsp+88h] [rbp+20h]

  v26 = a3;
  v3 = a2;
  v5 = (a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    goto LABEL_26;
  v7 = v6 + 1;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 > 0xAAAAAAAAAAAAAAALL - (v8 >> 1) )
  {
    v24 = 0xAAAAAAAAAAAAAAALL;
    v11 = -16LL;
LABEL_28:
    v12 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v11);
    v27 = v12;
    a3 = v26;
    v3 = a2;
    goto LABEL_10;
  }
  v10 = v6 + 1;
  if ( v9 + v8 >= v7 )
    v10 = v9 + v8;
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    std::_Throw_bad_array_new_length();
  v11 = 24 * v10;
  v24 = v10;
  if ( 24 * v10 >= 0x1000 )
    goto LABEL_28;
  if ( v11 )
  {
    v12 = (char *)operator new(24 * v10);
    v27 = v12;
    a3 = v26;
    v3 = a2;
  }
  else
  {
    v12 = 0LL;
    v27 = 0LL;
  }
  v24 = v10;
LABEL_10:
  v13 = &v12[24 * v5];
  *v13 = *a3;
  *((_QWORD *)v13 + 1) = 0LL;
  *((_QWORD *)v13 + 2) = 0LL;
  *((_QWORD *)v13 + 1) = *((_QWORD *)a3 + 1);
  *((_QWORD *)v13 + 2) = *((_QWORD *)a3 + 2);
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v14 = a1[1];
  v15 = *a1;
  if ( v3 == v14 )
  {
    v16 = v12;
    while ( v15 != v14 )
    {
      *v16 = *v15;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *((_QWORD *)v16 + 1) = *((_QWORD *)v15 + 1);
      *((_QWORD *)v16 + 2) = *((_QWORD *)v15 + 2);
      *((_QWORD *)v15 + 1) = 0LL;
      *((_QWORD *)v15 + 2) = 0LL;
      v16 += 24;
      v15 += 24;
    }
    std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
      v16,
      v16);
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        *a1,
        v3,
        v12);
      v23 = v12;
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        a2,
        a1[1],
        v13 + 24);
    }
    catch ( ... )
    {
      std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Destroy(
        v22,
        v23,
        v13 + 24);
      std::_Deallocate<16,0>(v27, 24 * v24);
      throw;
    }
  }
  v17 = *a1;
  if ( *a1 )
  {
    v18 = a1[1];
    if ( v17 != v18 )
    {
      do
      {
        std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>::`scalar deleting destructor'(v17);
        v17 += 24;
      }
      while ( v17 != v18 );
      v17 = *a1;
    }
    v19 = 8 * ((a1[2] - v17) >> 3);
    if ( v19 < 0x1000 )
      goto LABEL_19;
    v19 += 39LL;
    v21 = *((_QWORD *)v17 - 1);
    if ( (unsigned __int64)&v17[-v21 - 8] <= 0x1F )
    {
      v17 = (char *)*((_QWORD *)v17 - 1);
LABEL_19:
      operator delete(v17, v19);
      goto LABEL_20;
    }
    _o__invalid_parameter_noinfo_noreturn(v21, v19);
    __debugbreak();
LABEL_26:
    std::_Xlength_error("vector too long");
  }
LABEL_20:
  *a1 = v12;
  a1[1] = &v12[24 * v7];
  a1[2] = &v12[v11];
  return v13;
}
