/*
 * XREFs of ?reset@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801520F0
 * Callers:
 *     ?SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z @ 0x18037B790 (-SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
