/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802C6750
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013A0B8 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rax
  __m128i v15; // [rsp+20h] [rbp-68h]
  __m128i v16; // [rsp+30h] [rbp-58h]
  __m128i v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp-38h] BYREF
  std::_Ref_count_base *v19; // [rsp+58h] [rbp-30h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  if ( *(_BYTE *)(a1 + 152) )
  {
    v7 = a3[1];
    v8 = *a3;
    if ( v8 != v7 )
    {
      v9 = v8 + 120;
      do
      {
        v10 = a1 + 120;
        if ( *(_QWORD *)(a1 + 144) >= 8uLL )
          v10 = *(_QWORD *)(a1 + 120);
        v15.m128i_i64[0] = v10;
        v15.m128i_i64[1] = *(_QWORD *)(a1 + 136);
        v17 = v15;
        std::wstring::assign<std::wstring_view,0>((void **)(v9 - 96), &v17);
        v11 = (_QWORD *)(v9 - 16);
        if ( *(_QWORD *)(v9 + 8) >= 8uLL )
          v11 = (_QWORD *)*v11;
        *(_QWORD *)v9 = 0LL;
        *(_WORD *)v11 = 0;
        *(_DWORD *)(v9 + 16) = 0;
        *(_QWORD *)(v9 + 24) = 0LL;
        v12 = a1 + 88;
        if ( *(_QWORD *)(a1 + 112) >= 8uLL )
          v12 = *(_QWORD *)(a1 + 88);
        v16.m128i_i64[0] = v12;
        v16.m128i_i64[1] = *(_QWORD *)(a1 + 104);
        v17 = v16;
        v13 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v18, &v17);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)(v9 - 112),
          v13);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        v8 += 184LL;
        v9 += 184LL;
      }
      while ( v8 != v7 );
      v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
    }
    *(_BYTE *)(a1 + 152) = 0;
  }
  return _Mtx_unlock(v6);
}
