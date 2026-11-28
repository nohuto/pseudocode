/*
 * XREFs of ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801454A8
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18002931C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180072A04 (--4-$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015D664 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        __m128i *a4)
{
  HRESULT v7; // eax
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, _QWORD *, _QWORD *, __int64 *); // r15
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  int v13; // ebx
  __int64 v14; // rcx
  LPVOID v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v20[4]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = a2;
  ppv = 0LL;
  if ( *(_QWORD *)(a1 + 488) )
  {
    wil::com_ptr_t<IStream,wil::err_exception_policy>::operator=((__int64 *)&ppv, (__int64 *)(a1 + 488));
  }
  else
  {
    ppv = 0LL;
    v7 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x24A,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_11;
    }
  }
  v17 = 0LL;
  v8 = ppv;
  v9 = *(__int64 (__fastcall **)(LPVOID, _QWORD *, _QWORD *, __int64 *))(*(_QWORD *)ppv + 128LL);
  v17 = 0LL;
  v10 = std::wstring::wstring(v21, a4);
  v11 = v10;
  if ( v10[3] >= 8uLL )
    v11 = (_QWORD *)*v10;
  v12 = std::wstring::wstring(v20, a3);
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v13 = v9(v8, v12, v11, &v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  v14 = v17;
  if ( v13 >= 0 && v17 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 24LL))(v17, &pv) >= 0 )
    {
      std::wstring::wstring(a2, pv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v15 = ppv;
      if ( ppv )
        goto LABEL_12;
      return a2;
    }
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&pv);
    v14 = v17;
  }
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_11:
  std::wstring::wstring(a2, (__int64)&unk_180402758);
  v15 = ppv;
  if ( ppv )
LABEL_12:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(v15);
  return a2;
}
