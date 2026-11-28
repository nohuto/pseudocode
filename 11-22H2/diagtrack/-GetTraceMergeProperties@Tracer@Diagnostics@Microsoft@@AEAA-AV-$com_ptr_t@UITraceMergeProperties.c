/*
 * XREFs of ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x1800744DC
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180074684 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180272224 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180072B10 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??4?$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180072B68 (--4-$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180272910 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::Tracer::GetTraceMergeProperties(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 v4; // rbx
  const OLECHAR *v5; // rdx
  BSTR *bstr; // rax
  int v7; // eax
  OLECHAR *v8; // rax
  const char *v9; // r9
  OLECHAR *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+20h] BYREF

  v4 = a1 + 24 * (a3 + 9LL);
  if ( !*(_QWORD *)v4 )
  {
    v15 = 0LL;
    v5 = (const OLECHAR *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v5 = *(const OLECHAR **)v5;
    bstr = wil::make_bstr(&bstrString, v5);
    v7 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4, 0LL, 1LL);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v7,
        (int)&GUID_629e2bbb_9629_45d8_8314_5d72324ae33f);
    if ( bstrString )
      SysFreeString(bstrString);
    v8 = SysAllocStringLen(*(const OLECHAR **)(v4 + 8), *(_DWORD *)(v4 + 16));
    v10 = v8;
    if ( !v8 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x3F8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v9);
    bstrString = v8;
    v11 = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v15 + 64LL))(v15, v8);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v11,
        (int)&GUID_629e2bbb_9629_45d8_8314_5d72324ae33f);
    wil::com_ptr_t<IStream,wil::err_exception_policy>::operator=((__int64 *)v4, &v15);
    SysFreeString(v10);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v12 = *(_QWORD *)v4;
  *a2 = *(_QWORD *)v4;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  return a2;
}
