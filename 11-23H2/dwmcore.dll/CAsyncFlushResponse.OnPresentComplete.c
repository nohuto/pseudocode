/*
 * XREFs of ?OnPresentComplete@CAsyncFlushResponse@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SendResponse@CAsyncFlushResponse@@UEAAJJ@Z
 */

__int64 __fastcall CAsyncFlushResponse::OnPresentComplete(CAsyncFlushResponse *this)
{
  return CAsyncFlushResponse::SendResponse(this, 0);
}
