/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_29ec6667bb9b961efe097a4c52975f79___::_CDelayedOperation__lambda_29ec6667bb9b961efe097a4c52975f79___
 * Callers:
 *     CDelayIAMOperations::CDelayedOperation__lambda_29ec6667bb9b961efe097a4c52975f79___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void **__fastcall CDelayIAMOperations::CDelayedOperation__lambda_29ec6667bb9b961efe097a4c52975f79___::_CDelayedOperation__lambda_29ec6667bb9b961efe097a4c52975f79___(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 2);
  result = &CDelayIAMOperations::COperation::`vftable';
  *a1 = &CDelayIAMOperations::COperation::`vftable';
  return result;
}
