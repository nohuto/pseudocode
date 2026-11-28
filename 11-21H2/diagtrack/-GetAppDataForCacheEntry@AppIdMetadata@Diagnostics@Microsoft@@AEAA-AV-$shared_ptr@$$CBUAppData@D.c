/*
 * XREFs of ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180029238
 * Callers:
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180029DA0 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180211328 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18002931C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180101D54 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataForCacheEntry(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *result; // rax
  __int64 AppDataFromAppInfo; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a3 + 8);
  v6 = v3 + 128;
  v7 = *(_QWORD *)(v3 + 128);
  if ( v7 && *(_QWORD *)(v7 + 104) && GetTickCount64() > *(_QWORD *)(*(_QWORD *)v6 + 104LL) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v3 + 128);
    *(_BYTE *)(v3 + 152) = 0;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_BYTE *)(v3 + 152) = 1;
    AppDataFromAppInfo = Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(a1, v11, v3 + 24);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v3 + 128,
      AppDataFromAppInfo);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v8 = *(_QWORD *)(v3 + 136);
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v8 = *(_QWORD *)(v3 + 136);
  }
  *a2 = *(_QWORD *)v6;
  result = a2;
  a2[1] = v8;
  return result;
}
