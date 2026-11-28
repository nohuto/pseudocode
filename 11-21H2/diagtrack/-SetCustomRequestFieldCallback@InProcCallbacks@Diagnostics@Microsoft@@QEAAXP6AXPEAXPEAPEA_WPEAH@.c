/*
 * XREFs of ?SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@Z0@Z @ 0x1801A8514
 * Callers:
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A0B04 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::SetCustomRequestFieldCallback(
        Microsoft::Diagnostics::InProcCallbacks *this,
        void (*a2)(void *, wchar_t **, int *),
        void *a3)
{
  struct _Mtx_internal_imp_t *v3; // rbx

  v3 = (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592);
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592));
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  _Mtx_unlock(v3);
}
