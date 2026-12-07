/*
 * XREFs of ?OnConnectedToStream@CStreamGroup@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnConnectedToStream@CStreamGroup@@WBI@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamGroup::OnConnectedToStream(CStreamGroup *this, __int64 (***a2)(void))
{
  return CSubmixImpl::OnConnectedToStream((CStreamGroup *)((char *)this + 24), a2);
}
