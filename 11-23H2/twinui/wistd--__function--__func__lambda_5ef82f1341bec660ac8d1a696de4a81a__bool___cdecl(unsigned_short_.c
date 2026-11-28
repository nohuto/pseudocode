/*
 * XREFs of wistd::__function::__func__lambda_5ef82f1341bec660ac8d1a696de4a81a__bool___cdecl(unsigned_short_const__)_::operator() @ 0x180392310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall wistd::__function::__func__lambda_5ef82f1341bec660ac8d1a696de4a81a__bool___cdecl_unsigned_short_const____::operator()(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  char v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)(v2 + 216) + 232LL))(
    *(_QWORD *)(v2 + 216),
    *a2,
    0LL,
    &v4);
  return v4;
}
