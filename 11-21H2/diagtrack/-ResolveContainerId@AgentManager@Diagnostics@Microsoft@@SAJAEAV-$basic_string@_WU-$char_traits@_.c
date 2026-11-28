/*
 * XREFs of ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E4464
 * Callers:
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x180113C6C (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802FB6A0 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005B04 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180059880 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180078D80 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18008F708 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800AA678 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800AA678.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180120B54 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015BD44 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::ResolveContainerId(char *a1)
{
  const char *v3; // r9
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, void **); // rdi
  int v8; // eax
  void **v9; // rax
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  void **v13; // rax
  void *Src; // [rsp+38h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16[2]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp+7h] BYREF
  void *v18[2]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v19; // [rsp+78h] [rbp+27h]
  unsigned __int64 v20; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( std::wstring::find(a1, L"%HvsiContainerId%", 0LL) == -1 )
    return 0LL;
  v19 = 0LL;
  v20 = 7LL;
  LOWORD(v18[0]) = 0;
  *(_OWORD *)v16 = *(_OWORD *)&off_180340AA0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v16, (__int64)v18) )
    goto LABEL_10;
  ppv = 0LL;
  v4 = CoCreateInstance(
         &GUID_17e24fbc_4d64_459e_8595_fd7154c6d113,
         0LL,
         4u,
         &GUID_2524d4e0_180b_40f1_99b3_73b65847d0df,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Src = 0LL;
    v6 = ppv;
    v7 = *(__int64 (__fastcall **)(LPVOID, void **))(*(_QWORD *)ppv + 56LL);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
      (__int64 *)&Src,
      0LL);
    v8 = v7(v6, &Src);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v8);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>((OLECHAR **)&Src);
      goto LABEL_8;
    }
    std::wstring::assign(v18, Src);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>((OLECHAR **)&Src);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
LABEL_10:
    v9 = v18;
    if ( v20 >= 8 )
      v9 = (void **)v18[0];
    v16[0] = (__int64)v9;
    v16[1] = v19;
    v17[0] = (__int64)L"%HvsiContainerId%";
    v17[1] = 17LL;
    LOBYTE(v3) = 1;
    v10 = Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(a1, (__int128 *)v17, (__m128i *)v16, v3);
    v5 = v10;
    if ( v10 >= 0 )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32769LL) )
      {
        v17[0] = (__int64)std::wstring::c_str(a1);
        v13 = v18;
        if ( v20 >= 8 )
          v13 = (void **)v18[0];
        v16[0] = (__int64)v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_1803A0ABF,
          v11,
          v12,
          (const WCHAR **)v16,
          (const WCHAR **)v17);
      }
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EB,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v10);
    }
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E4,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_8:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
LABEL_20:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  return v5;
}
