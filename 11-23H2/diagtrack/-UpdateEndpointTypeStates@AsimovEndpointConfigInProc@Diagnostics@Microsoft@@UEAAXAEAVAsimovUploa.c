/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1803051C0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18014AA6C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // r14
  _QWORD *v10; // rax
  __int64 *v11; // rax
  __m128i v13; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-50h]
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF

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
        v13 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 120), &v16);
        std::wstring::assign<std::wstring_view,0>((void **)(v9 - 96), &v13);
        v10 = (_QWORD *)(v9 - 16);
        if ( *(_QWORD *)(v9 + 8) >= 8uLL )
          v10 = (_QWORD *)*v10;
        *(_QWORD *)v9 = 0LL;
        *(_WORD *)v10 = 0;
        *(_DWORD *)(v9 + 16) = 0;
        *(_QWORD *)(v9 + 24) = 0LL;
        v13 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 88), &v17);
        v11 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v14, &v13);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)(v9 - 112),
          v11);
        if ( v15 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v15);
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
