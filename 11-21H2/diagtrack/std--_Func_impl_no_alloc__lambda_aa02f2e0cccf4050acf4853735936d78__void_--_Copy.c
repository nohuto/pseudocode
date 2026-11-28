/*
 * XREFs of std::_Func_impl_no_alloc__lambda_aa02f2e0cccf4050acf4853735936d78__void_::_Copy @ 0x1801D5DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x180093F20 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_aa02f2e0cccf4050acf4853735936d78__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_180338C98;
  JsonBuilder::JsonBuilder((JsonBuilder *)(a2 + 1), (const struct JsonBuilder *)(a1 + 8));
  return a2;
}
