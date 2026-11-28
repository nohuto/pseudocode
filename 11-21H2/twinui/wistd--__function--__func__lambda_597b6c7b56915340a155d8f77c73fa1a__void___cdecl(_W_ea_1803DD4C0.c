/*
 * XREFs of wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::__clone @ 0x1803DD4C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::__clone(
        __int64 a1,
        _QWORD *a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 v3; // rcx

  result = off_180449C30;
  *a2 = off_180449C30;
  v3 = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
    return (__int64 (__fastcall **)())(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return result;
}
