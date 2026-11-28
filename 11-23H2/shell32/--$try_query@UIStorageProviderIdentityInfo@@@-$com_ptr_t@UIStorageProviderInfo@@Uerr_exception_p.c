/*
 * XREFs of ??$try_query@UIStorageProviderIdentityInfo@@@?$com_ptr_t@UIStorageProviderInfo@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@1@XZ @ 0x1805244B8
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::com_ptr_t<IStorageProviderInfo,wil::err_exception_policy>::try_query<IStorageProviderIdentityInfo>(
        void (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a1;
  *a2 = 0LL;
  (**v3)(v3, &GUID_4905f136_1f36_4b43_bbcb_fb93964639cd, a2);
  return a2;
}
