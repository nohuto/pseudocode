/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e1f2d6c953dd417dec6632f0870b5777_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803D9270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180178C24 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall _lambda_e1f2d6c953dd417dec6632f0870b5777_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-20h]
  unsigned __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  const void *v10; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a6 & 0xF) != 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x3E0,
      (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8000FFFFLL,
      (int)"Inconsistent state data size in WNF callback",
      v8);
  }
  else
  {
    v6 = a4[16];
    v9 = (unsigned __int64)a6 >> 4;
    v10 = a5;
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void **, unsigned __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v10, &v9);
  }
  return 0LL;
}
