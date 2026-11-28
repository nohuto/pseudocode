/*
 * XREFs of ??B?$com_ptr_t@UIShellExecuteFlags@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x18011627C
 * Callers:
 *     ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800DFDB0 (-OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800E2790 (-OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x1802DCACC (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804C25BC (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::com_ptr_t<IShellExecuteFlags,wil::err_exception_policy>::operator bool(_QWORD *a1)
{
  return *a1 != 0LL;
}
