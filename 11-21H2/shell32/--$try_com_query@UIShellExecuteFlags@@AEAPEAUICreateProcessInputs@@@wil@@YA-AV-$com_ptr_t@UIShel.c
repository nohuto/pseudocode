/*
 * XREFs of ??$try_com_query@UIShellExecuteFlags@@AEAPEAUICreateProcessInputs@@@wil@@YA?AV?$com_ptr_t@UIShellExecuteFlags@@Uerr_exception_policy@wil@@@0@AEAPEAUICreateProcessInputs@@@Z @ 0x1801161E0
 * Callers:
 *     ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800DFDB0 (-OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800E2790 (-OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::try_com_query<IShellExecuteFlags,ICreateProcessInputs * &>(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, GUID *, _QWORD *))
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a2;
  *a1 = 0LL;
  (**v3)(v3, &GUID_c09ec04e_f88d_411d_9269_1e327886a4be, a1);
  return a1;
}
