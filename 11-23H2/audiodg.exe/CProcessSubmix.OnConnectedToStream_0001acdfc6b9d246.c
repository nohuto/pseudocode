/*
 * XREFs of ?OnConnectedToStream@CProcessSubmix@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnConnectedToStream@CProcessSubmix@@WBA@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CProcessSubmix::OnConnectedToStream(CProcessSubmix *this, __int64 (***a2)(void))
{
  return CSubmixImpl::OnConnectedToStream((CProcessSubmix *)((char *)this + 16), a2);
}
