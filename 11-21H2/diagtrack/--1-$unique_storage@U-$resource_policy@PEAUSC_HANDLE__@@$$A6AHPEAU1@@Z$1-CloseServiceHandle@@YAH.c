/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180188608
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801885FC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1-CloseSe.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x18018A2A8 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801CC4A8 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x180248AA8 (-IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA-AU-$pair@JVResult@Filters@.c)
 *     ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x18024DDB0 (-CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA-AU-$pair@JV-$variant@V-$basi.c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x1802DD2B4 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??$invoke@P6AHPEAUSC_HANDLE__@@@ZAEAPEAU1@@wistd@@YAH$$QEAP6AHPEAUSC_HANDLE__@@@ZAEAPEAU1@@Z @ 0x180188440 (--$invoke@P6AHPEAUSC_HANDLE__@@@ZAEAPEAU1@@wistd@@YAH$$QEAP6AHPEAUSC_HANDLE__@@@ZAEAPEAU1@@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  BOOL (__stdcall *v3)(SC_HANDLE); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = CloseServiceHandle;
    return wistd::invoke<int (*)(SC_HANDLE__ *),SC_HANDLE__ * &>((__int64 (__fastcall **)(_QWORD))&v3, &v2);
  }
  return result;
}
