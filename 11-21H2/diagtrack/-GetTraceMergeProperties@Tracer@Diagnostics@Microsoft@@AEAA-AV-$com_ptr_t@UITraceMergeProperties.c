/*
 * XREFs of ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x18007A898
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x18007AA44 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18025D7E4 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180157504 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015755C (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180163F64 (--4-$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::Tracer::GetTraceMergeProperties(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *bstr; // rax
  int v9; // eax
  OLECHAR *v10; // rax
  const char *v11; // r9
  OLECHAR *v12; // rdi
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  v5 = (__int64 *)(a1 + 24 * (a3 + 9LL));
  v6 = *v5;
  if ( !*v5 )
  {
    v16 = 0LL;
    v7 = (_QWORD *)(v4 + 96);
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    bstr = (_QWORD *)wil::make_bstr(&bstrString, v7);
    v9 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4, 0LL, 1LL);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F5,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v9,
        (int)&GUID_629e2bbb_9629_45d8_8314_5d72324ae33f);
    if ( bstrString )
      SysFreeString(bstrString);
    v10 = SysAllocStringLen((const OLECHAR *)v5[1], *((_DWORD *)v5 + 4));
    v12 = v10;
    if ( !v10 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x3F8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v11);
    bstrString = v10;
    v13 = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v16 + 64LL))(v16, v10);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F9,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v13,
        (int)&GUID_629e2bbb_9629_45d8_8314_5d72324ae33f);
    wil::com_ptr_t<ITraceMergeProperties,wil::err_exception_policy>::operator=(v5, &v16);
    SysFreeString(v12);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v6 = *v5;
  }
  *a2 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 8LL))(v6, v4);
  return a2;
}
