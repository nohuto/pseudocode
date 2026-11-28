/*
 * XREFs of ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180069390
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180167C0C (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEA_W@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016985C (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEA_W@Z$1-CloseHeapString@wilp@@YAX0@ZU-$integ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblDeviceId(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  _QWORD *v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rbp
  __int64 size_of; // rax
  void *v11; // rax
  int DeviceId; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wchar_t *v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 6632);
  v16 = a1 + 6632;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 6632));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
  }
  else if ( *(_QWORD *)(a1 + 6736) )
  {
    goto LABEL_3;
  }
  v15 = 0LL;
  DeviceId = XblAuthConfig::GetDeviceId(&v15);
  if ( DeviceId >= 0 )
  {
    if ( v15 )
      std::wstring::assign((void **)(a1 + 6720), v15);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2ED,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)DeviceId,
      v13);
  }
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v15);
LABEL_3:
  a2[2] = 0LL;
  a2[3] = 0LL;
  v6 = (_QWORD *)(a1 + 6720);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v8 = 7LL;
  if ( v7 >= 8 )
  {
    v8 = v7 | 7;
    if ( (v7 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v8 = 0x7FFFFFFFFFFFFFFELL;
    size_of = std::_Get_size_of_n<2>(v8 + 1);
    v11 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a2 = v11;
    memcpy_0(v11, v6, 2 * v7 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v6;
  }
  a2[2] = v7;
  a2[3] = v8;
  _Mtx_unlock(v4);
  return a2;
}
