/*
 * XREFs of ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800DBD1C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18014D56C (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?CloseHeapPointer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015E76C (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEAX@Z$1-CloseHeapPointer@wilp@@YAX0@ZU-$integ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblDeviceId(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  unsigned __int64 v8; // r14
  __int64 v9; // rbp
  _QWORD *v11; // rax
  int DeviceId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  wchar_t *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 6680);
  v15 = a1 + 6680;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 6680));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
  }
  else if ( *(_QWORD *)(a1 + 6784) )
  {
    goto LABEL_3;
  }
  v14 = 0LL;
  DeviceId = XblAuthConfig::GetDeviceId(&v14);
  if ( DeviceId >= 0 )
  {
    if ( v14 )
      std::wstring::assign((void **)(a1 + 6768), v14);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x305,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)DeviceId);
  }
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v14);
LABEL_3:
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v7 = (_QWORD *)(a1 + 6768);
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v9 = 7LL;
  if ( v8 >= 8 )
  {
    v9 = v8 | 7;
    if ( (v8 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v9 = 0x7FFFFFFFFFFFFFFELL;
    v11 = std::allocator<wchar_t>::allocate(v6, v9 + 1);
    *a2 = v11;
    memcpy_0(v11, v7, 2 * v8 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v7;
  }
  a2[2] = v8;
  a2[3] = v9;
  _Mtx_unlock(v4);
  return a2;
}
