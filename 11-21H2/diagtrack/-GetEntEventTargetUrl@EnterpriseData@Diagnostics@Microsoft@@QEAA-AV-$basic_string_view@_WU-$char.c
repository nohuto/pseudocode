/*
 * XREFs of ?GetEntEventTargetUrl@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUploadEndpointType@23@@Z @ 0x1802C5F50
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1802C5FD0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EnterpriseData::GetEntEventTargetUrl(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v3; // rdi
  __int64 v4; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 776);
  v4 = a3;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 776));
  v7 = (_QWORD *)(a1 + 32 * (v4 + 28));
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  *a2 = v7;
  a2[1] = v8;
  _Mtx_unlock(v3);
  return a2;
}
