/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801662D0
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014F9E8 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028AD3C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopConsumer@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18028B200 (-StopConsumer@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802A8A78 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A9A10 (-StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011CA50 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AK_K@ZAEA_K@wistd@@YAK$$QEAP6AK_K@ZAEA_K@Z @ 0x180287654 (--$invoke@P6AK_K@ZAEA_K@wistd@@YAK$$QEAP6AK_K@ZAEA_K@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
        __int64 *a1,
        __int64 a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  ULONG (__stdcall *v7)(TRACEHANDLE); // [rsp+40h] [rbp+18h] BYREF

  if ( *a1 != -1 )
  {
    v6 = *a1;
    v4 = 0;
    LastError = GetLastError();
    v7 = CloseTrace;
    wistd::invoke<unsigned long (*)(unsigned __int64),unsigned __int64 &>(&v7, &v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = a2;
}
