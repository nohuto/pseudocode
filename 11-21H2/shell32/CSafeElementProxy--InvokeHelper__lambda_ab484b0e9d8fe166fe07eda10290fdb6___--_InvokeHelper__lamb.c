/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___ @ 0x1804ECEC0
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_scalar_deleting_destructor_ @ 0x1804ED4D0 (CSafeElementProxy--InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___--_scalar_deleting_de.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804EFC14 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_18064AEC0;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 120));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 112));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 104));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
