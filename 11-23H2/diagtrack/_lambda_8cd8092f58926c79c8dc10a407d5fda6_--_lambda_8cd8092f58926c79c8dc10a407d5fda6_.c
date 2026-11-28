/*
 * XREFs of _lambda_8cd8092f58926c79c8dc10a407d5fda6_::_lambda_8cd8092f58926c79c8dc10a407d5fda6_ @ 0x1801F4688
 * Callers:
 *     ?UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z @ 0x180207D60 (-UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_8cd8092f58926c79c8dc10a407d5fda6_::_lambda_8cd8092f58926c79c8dc10a407d5fda6_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
