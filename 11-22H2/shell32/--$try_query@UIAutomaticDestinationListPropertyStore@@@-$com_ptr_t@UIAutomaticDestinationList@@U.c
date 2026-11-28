/*
 * XREFs of ??$try_query@UIAutomaticDestinationListPropertyStore@@@?$com_ptr_t@UIAutomaticDestinationList@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutomaticDestinationListPropertyStore@@Uerr_returncode_policy@wil@@@1@XZ @ 0x1805DEE54
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014C610 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::com_ptr_t<IAutomaticDestinationList,wil::err_returncode_policy>::try_query<IAutomaticDestinationListPropertyStore>(
        void (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a1;
  *a2 = 0LL;
  (**v3)(v3, &GUID_2eeb24eb_e2ec_4e8d_beb6_c4183dc9cac8, a2);
  return a2;
}
