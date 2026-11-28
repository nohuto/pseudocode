/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_::_Copy @ 0x1801E2440
 * Callers:
 *     <none>
 * Callees:
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18008D08C (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_180377A68;
  JsonBuilder::JsonBuilder((JsonBuilder *)(a2 + 1), (const struct JsonBuilder *)(a1 + 8));
  return a2;
}
