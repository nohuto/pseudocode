/*
 * XREFs of wistd::__function::__func__lambda_e68334862bce18a26f0f906f2a163c43__void___cdecl(unsigned_long_const_&)_::__clone @ 0x1801B3390
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800A2D7C (--0-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_e68334862bce18a26f0f906f2a163c43__void___cdecl_unsigned_long_const____::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  __int64 result; // rax

  v2 = a1 + 8;
  v3 = a2 + 1;
  *a2 = &off_1802FC058;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
    a2 + 1,
    (__int64 *)(a1 + 8));
  result = *(_QWORD *)(v2 + 8);
  v3[1] = result;
  return result;
}
