/*
 * XREFs of ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x140082AEC
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008226C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140082BF0 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 */

__int64 __fastcall PublishWnfNotificationForTraceCollection(int a1, char *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int32 v6; // eax
  _DWORD ExplicitScope[4]; // [rsp+30h] [rbp-238h] BYREF
  char Buffer[528]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  ExplicitScope[0] = a1;
  memset_0(Buffer, 0, 0x208uLL);
  v3 = StringCchCopyW(Buffer, 260LL, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = RtlPublishWnfStateData(WNF_SHEL_LOCK_SCREEN_TRACE_COLLECTION, 0LL, Buffer, 0x208u, ExplicitScope);
    if ( v6
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids, v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
