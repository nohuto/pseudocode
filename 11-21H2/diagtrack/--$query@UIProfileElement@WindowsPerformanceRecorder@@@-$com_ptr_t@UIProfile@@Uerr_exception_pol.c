/*
 * XREFs of ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x18014B61C
 * Callers:
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18007C374 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18014B21C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x180157270 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  *a2 = 0LL;
  v4 = (**v2)(v2, &GUID_23eb05b7_c03b_4abd_ab86_7be3e0e57e66, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x17F8,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  return a2;
}
