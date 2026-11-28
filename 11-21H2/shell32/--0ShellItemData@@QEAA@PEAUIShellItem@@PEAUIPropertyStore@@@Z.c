/*
 * XREFs of ??0ShellItemData@@QEAA@PEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180492580
 * Callers:
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x18049BD00 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
ShellItemData *__fastcall ShellItemData::ShellItemData(
        ShellItemData *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  *(_QWORD *)this = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  return this;
}
