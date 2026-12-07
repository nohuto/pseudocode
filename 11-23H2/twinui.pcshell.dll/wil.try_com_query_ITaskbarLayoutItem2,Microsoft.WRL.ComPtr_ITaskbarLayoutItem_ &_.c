/*
 * XREFs of ??$try_com_query@UITaskbarLayoutItem2@@AEAV?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@wil@@YA?AV?$com_ptr_t@UITaskbarLayoutItem2@@Uerr_exception_policy@wil@@@0@AEAV?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@Z
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::try_com_query<ITaskbarLayoutItem2,Microsoft::WRL::ComPtr<ITaskbarLayoutItem> &>(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, GUID *, _QWORD *))
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a2;
  *a1 = 0LL;
  (**v3)(v3, &GUID_0437407b_4598_4e99_b045_bf1f3a3d11b4, a1);
  return a1;
}
