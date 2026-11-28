/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x180106928
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x180034DF0 (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // r15
  __int64 v5; // r13
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r12
  char *v11; // rsi
  __int64 v12; // r9
  _QWORD *v13; // r8
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  std::_Ref_count_base *v16; // rcx
  unsigned __int64 v17; // rdx
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // r15
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+80h] [rbp+18h]

  v25 = a3;
  v3 = a2;
  v5 = ((__int64)a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v24 = v6 + 1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 > 0xAAAAAAAAAAAAAAALL - (v7 >> 1) )
    goto LABEL_35;
  v9 = v6 + 1;
  if ( v8 + v7 >= v6 + 1 )
    v9 = v8 + v7;
  if ( v9 > 0xAAAAAAAAAAAAAAALL )
    std::_Throw_bad_array_new_length();
  v10 = 24 * v9;
  if ( 24 * v9 >= 0x1000 )
    goto LABEL_36;
  if ( v10 )
  {
    v11 = (char *)operator new(24 * v9);
    a3 = v25;
  }
  else
  {
    v11 = 0LL;
  }
  while ( 1 )
  {
    v12 = 24 * v5;
    v5 = (__int64)&v11[24 * v5];
    *(_BYTE *)v5 = *(_BYTE *)a3;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    v13 = (_QWORD *)a1[1];
    v14 = (_QWORD *)*a1;
    if ( v3 == v13 )
    {
      if ( v14 != v13 )
      {
        v22 = v11 + 8;
        do
        {
          *((_BYTE *)v22 - 8) = *(_BYTE *)v14;
          *v22 = 0LL;
          v22[1] = 0LL;
          *v22 = v14[1];
          v22[1] = v14[2];
          v14[1] = 0LL;
          v14[2] = 0LL;
          v22 += 3;
          v14 += 3;
        }
        while ( v14 != v13 );
      }
    }
    else
    {
      if ( v14 != v3 )
      {
        v19 = v11 + 8;
        do
        {
          *((_BYTE *)v19 - 8) = *(_BYTE *)v14;
          *v19 = 0LL;
          v19[1] = 0LL;
          *v19 = v14[1];
          v19[1] = v14[2];
          v14[1] = 0LL;
          v14[2] = 0LL;
          v19 += 3;
          v14 += 3;
        }
        while ( v14 != v3 );
        v13 = (_QWORD *)a1[1];
      }
      if ( v3 != v13 )
      {
        v20 = (_QWORD *)(v5 + 32);
        v21 = (char *)&v3[v12 / 0xFFFFFFFFFFFFFFF8uLL] - v11;
        do
        {
          *((_BYTE *)v20 - 8) = *((_BYTE *)v20 + v21 - 32);
          *v20 = 0LL;
          v20[1] = 0LL;
          *v20 = *(_QWORD *)((char *)v20 + v21 - 24);
          v20[1] = *(_QWORD *)((char *)v20 + v21 - 16);
          *(_QWORD *)((char *)v20 + v21 - 24) = 0LL;
          *(_QWORD *)((char *)v20 + v21 - 16) = 0LL;
          v20 += 3;
        }
        while ( (_QWORD *)((char *)v20 + v21 - 32) != v13 );
      }
    }
    v15 = (_QWORD *)*a1;
    if ( !*a1 )
      break;
    v3 = (_QWORD *)a1[1];
    if ( v15 != v3 )
    {
      do
      {
        v16 = (std::_Ref_count_base *)v15[2];
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
        v15 += 3;
      }
      while ( v15 != v3 );
      v15 = (_QWORD *)*a1;
    }
    v17 = 8 * ((__int64)(a1[2] - (_QWORD)v15) >> 3);
    if ( v17 < 0x1000 )
      goto LABEL_19;
    v17 += 39LL;
    v23 = *(v15 - 1);
    if ( (unsigned __int64)v15 - v23 - 8 <= 0x1F )
    {
      v15 = (_QWORD *)*(v15 - 1);
LABEL_19:
      operator delete(v15, v17);
      break;
    }
    _o__invalid_parameter_noinfo_noreturn(v23, v17);
    __debugbreak();
LABEL_35:
    v10 = -16LL;
LABEL_36:
    v11 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v10);
    a3 = v25;
  }
  *a1 = v11;
  a1[1] = &v11[24 * v24];
  a1[2] = &v11[v10];
  return v5;
}
