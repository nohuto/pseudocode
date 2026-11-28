/*
 * XREFs of ?GetEntEventTargetUrl@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUploadEndpointType@23@@Z @ 0x180306A1C
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x180306A90 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EnterpriseData::GetEntEventTargetUrl(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v3; // rdi
  __int64 v4; // rbx

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 776);
  v4 = a3;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 776));
  std::wstring::operator std::wstring_view((_QWORD *)(a1 + 32 * (v4 + 28)), a2);
  _Mtx_unlock(v3);
  return a2;
}
