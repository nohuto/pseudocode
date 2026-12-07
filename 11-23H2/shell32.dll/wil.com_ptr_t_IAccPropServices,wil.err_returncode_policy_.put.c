/*
 * XREFs of ?put@?$com_ptr_t@UIAccPropServices@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIAccPropServices@@XZ
 * Callers:
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 */

__int64 *__fastcall wil::com_ptr_t<IAccPropServices,wil::err_returncode_policy>::put(__int64 *a1)
{
  wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset(a1);
  return a1;
}
