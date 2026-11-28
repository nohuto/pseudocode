/*
 * XREFs of ??I?$com_ptr_t@UICreatingProcess@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUICreatingProcess@@XZ @ 0x1801162B8
 * Callers:
 *     ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800DFDB0 (-OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800E2790 (-OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::com_ptr_t<ICreatingProcess,wil::err_exception_policy>::operator&(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a1;
}
