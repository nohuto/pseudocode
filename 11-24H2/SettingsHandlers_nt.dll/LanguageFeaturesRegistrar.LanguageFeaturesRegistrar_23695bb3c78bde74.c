/*
 * XREFs of ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1@Z
 * Callers:
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z
 * Callees:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z
 *     ??$VectorFromRange@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
int **__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        int **a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5)
{
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _QWORD v11[7]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp-10h]

  v11[0] = &std::_Func_impl_no_alloc<_lambda_85eea2819e6cecb4e339889b877f6a75_,long,unsigned short const *,unsigned short const *,int *>::`vftable';
  v12 = v11;
  BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::VectorFromRange<enum PayloadType const *>(a1, a4, a5);
  BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    a1 + 3,
    a2,
    a3,
    a1);
  a1[12] = 0LL;
  v8 = v12;
  if ( v12 )
  {
    a1[12] = (int *)(*(__int64 (__fastcall **)(_QWORD *, int **))*v12)(v12, a1 + 5);
    v8 = v12;
  }
  if ( v8 )
  {
    v9 = v11;
    LOBYTE(v9) = v8 != v11;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v9);
  }
  return a1;
}
