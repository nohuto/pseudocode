/*
 * XREFs of ?SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z @ 0x180376BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180183960 (-reset@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 */

HRESULT __fastcall CDataTransferBrokerCallbacks::SetPopupWindow(CDataTransferBrokerCallbacks *this, IUnknown *a2)
{
  IAgileReference **v2; // rbx

  v2 = (IAgileReference **)((char *)this + 168);
  wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::reset((__int64 *)this + 21);
  return RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, a2, v2);
}
