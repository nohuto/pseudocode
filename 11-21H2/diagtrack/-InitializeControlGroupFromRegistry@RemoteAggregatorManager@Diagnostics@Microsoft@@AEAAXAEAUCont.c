/*
 * XREFs of ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x1801DF138
 * Callers:
 *     _lambda_54152d47779046edd0ee15bf31f04db5_::operator() @ 0x1801DD990 (_lambda_54152d47779046edd0ee15bf31f04db5_--operator().c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801DE160 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1801B99E4 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V-$function@$$A6A_.c)
 *     std::function_bool___cdecl(std::basic_string_view_wchar_t_std::char_traits_wchar_t___)_::function_bool___cdecl(std::basic_string_view_wchar_t_std::char_traits_wchar_t___)___lambda_4eed0243a385a128cabadf8065ffb57e__0_ @ 0x1801DBA08 (std--function_bool___cdecl(std--basic_string_view_wchar_t_std--char_traits_wchar_t___)_--functio.c)
 *     _lambda_4eed0243a385a128cabadf8065ffb57e_::_lambda_4eed0243a385a128cabadf8065ffb57e_ @ 0x1801DCB0C (_lambda_4eed0243a385a128cabadf8065ffb57e_--_lambda_4eed0243a385a128cabadf8065ffb57e_.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1801DEC54 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin_ea_1801DEC54.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        HKEY a4)
{
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  HKEY v10[2]; // [rsp+38h] [rbp-69h] BYREF
  __int128 v11; // [rsp+48h] [rbp-59h] BYREF
  __m128i v12; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v13[64]; // [rsp+68h] [rbp-39h] BYREF
  char *v14[4]; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v10[0] = 0LL;
  v11 = *a3;
  v6 = Microsoft::Diagnostics::Utils::Registry::CreateKey(a4, &v11, v10, 0LL, 0xF003Fu, 0);
  if ( v6 >= 0 )
  {
    if ( !v6 )
    {
      v11 = *a3;
      v7 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v14, (__int64)&v11);
      std::string::operator=(a2, v7);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v14);
      *(_BYTE *)(a2 + 80) = 1;
      v11 = *(_OWORD *)&off_1803409C0;
      Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(v10[0], &v11, (bool *)(a2 + 80));
      v11 = *(_OWORD *)lambda_4eed0243a385a128cabadf8065ffb57e_::_lambda_4eed0243a385a128cabadf8065ffb57e_(
                         v14,
                         (__int64)v10,
                         a2);
      v8 = std::function_bool___cdecl_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::function_bool___cdecl_std::basic_string_view_wchar_t_std::char_traits_wchar_t_______lambda_4eed0243a385a128cabadf8065ffb57e__0_(
             (__int64)v13,
             &v11);
      *(HKEY *)&v11 = v10[0];
      v12 = 0LL;
      Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((HKEY *)&v11, v8, &v12);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v10);
}
