/*
 * XREFs of ?GetPresentCount@CRemoteAppRenderTarget@@UEBAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRemoteAppRenderTarget::GetPresentCount(CRemoteAppRenderTarget *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2));
}
