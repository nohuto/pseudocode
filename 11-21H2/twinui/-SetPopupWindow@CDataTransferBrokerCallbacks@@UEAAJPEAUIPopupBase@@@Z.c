/*
 * XREFs of ?SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z @ 0x18037B790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801520F0 (-reset@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SetPopupWindow(CDataTransferBrokerCallbacks *this, IUnknown *a2)
{
  IAgileReference **v2; // rbx
  HRESULT AgileReference; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (IAgileReference **)((char *)this + 168);
  wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::reset((__int64 *)this + 21);
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, a2, v2);
  v5 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x698,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      (const char *)(unsigned int)AgileReference);
  return v5;
}
