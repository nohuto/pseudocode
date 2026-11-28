/*
 * XREFs of ??$?0UIProfileCollection@@@?$com_ptr_t@UIEnumProfile@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIProfileCollection@@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180105C5C
 * Callers:
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801058AC (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::com_ptr_t<IEnumProfile,wil::err_exception_policy>::com_ptr_t<IEnumProfile,wil::err_exception_policy>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD *))
{
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v3 = (**a2)(a2, &GUID_dbf29874_763e_492f_8d36_9ae8dbd89a1c, a1);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1815,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v3,
      v5);
  return a1;
}
