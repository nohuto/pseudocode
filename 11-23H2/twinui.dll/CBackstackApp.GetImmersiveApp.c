/*
 * XREFs of ?GetImmersiveApp@CBackstackApp@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBackstackApp::GetImmersiveApp(CBackstackApp *this, const struct _GUID *a2, void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 2))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
