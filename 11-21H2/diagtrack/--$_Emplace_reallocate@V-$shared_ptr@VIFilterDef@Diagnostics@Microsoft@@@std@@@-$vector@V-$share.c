/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@1@@Z @ 0x18011BCA0
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A6E2C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CD9A0 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 *     ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18023FFC0 (-GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIFil.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18011BF0C (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterDef>>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  char *v4; // rbx
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  char *v9; // rbx
  std::_Ref_count_base *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r12
  size_t v18; // r12
  _QWORD *v19; // rsi
  unsigned __int64 v20; // r14
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  char *v23; // r9
  char *v24; // rcx
  _QWORD *v25; // r8
  unsigned __int64 v26; // rbx
  char *v27; // [rsp+88h] [rbp+20h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  while ( 1 )
  {
    v14 = v7 + 1;
    v15 = (a1[2] - *a1) >> 4;
    v16 = v15 >> 1;
    if ( v15 > v8 - (v15 >> 1) )
    {
      v17 = v8;
    }
    else
    {
      v17 = v7 + 1;
      if ( v16 + v15 >= v14 )
        v17 = v16 + v15;
      if ( v17 > v8 )
        std::_Throw_bad_array_new_length();
    }
    v18 = 2 * v17;
    v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(v18 * 8);
    v20 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v21 = (_QWORD *)((char *)v19 + v20);
    v27 = (char *)v19 + v20;
    v22 = (_QWORD *)((char *)v19 + v20 + 16);
    *v21 = 0LL;
    v21[1] = 0LL;
    *v21 = *a3;
    v21[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v23 = a1[1];
    v24 = *a1;
    v25 = v19;
    if ( v4 == v23 )
    {
      while ( v24 != v23 )
      {
        *v25 = 0LL;
        v25[1] = 0LL;
        *v25 = *(_QWORD *)v24;
        v25[1] = *((_QWORD *)v24 + 1);
        *(_QWORD *)v24 = 0LL;
        *((_QWORD *)v24 + 1) = 0LL;
        v25 += 2;
        v24 += 16;
      }
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(v25, v25);
    }
    else
    {
      if ( v24 != v4 )
      {
        do
        {
          *v25 = 0LL;
          v25[1] = 0LL;
          *v25 = *(_QWORD *)v24;
          v25[1] = *((_QWORD *)v24 + 1);
          *(_QWORD *)v24 = 0LL;
          *((_QWORD *)v24 + 1) = 0LL;
          v25 += 2;
          v24 += 16;
        }
        while ( v24 != v4 );
        v23 = a1[1];
      }
      if ( v4 != v23 )
      {
        v26 = &v4[-v20] - (char *)v19;
        do
        {
          *v22 = 0LL;
          v22[1] = 0LL;
          *v22 = *(_QWORD *)((char *)v22 + v26 - 16);
          v22[1] = *(_QWORD *)((char *)v22 + v26 - 8);
          *(_QWORD *)((char *)v22 + v26 - 16) = 0LL;
          *(_QWORD *)((char *)v22 + v26 - 8) = 0LL;
          v22 += 2;
        }
        while ( (char *)v22 + v26 - 16 != v23 );
      }
    }
    v9 = *a1;
    if ( !*a1 )
      break;
    v6 = (unsigned __int64)a1[1];
    if ( v9 != (char *)v6 )
    {
      do
      {
        v10 = (std::_Ref_count_base *)*((_QWORD *)v9 + 1);
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        v9 += 16;
      }
      while ( v9 != (char *)v6 );
      v9 = *a1;
    }
    v11 = (a1[2] - v9) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v11 < 0x1000 )
      goto LABEL_10;
    v11 += 39LL;
    v13 = (char *)*((_QWORD *)v9 - 1);
    v4 = (char *)(v9 - v13);
    if ( (unsigned __int64)(v4 - 8) <= 0x1F )
    {
      v9 = v13;
LABEL_10:
      operator delete(v9, v11);
      break;
    }
    v7 = _o__invalid_parameter_noinfo_noreturn(v13, v11);
    __debugbreak();
  }
  *a1 = (char *)v19;
  a1[1] = (char *)&v19[2 * v14];
  a1[2] = (char *)&v19[v18];
  return v27;
}
