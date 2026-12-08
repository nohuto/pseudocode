/*
 * XREFs of _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0
 * Callers:
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0(
        __int64 *a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        __int64 *a3)
{
  *a1 = a2->Ptr;
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)a1);
  a1[1] = *a3;
  return a1;
}
