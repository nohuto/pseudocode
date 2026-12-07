/*
 * XREFs of ?OnDisconnectedFromStream@CProcessSubmix@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnDisconnectedFromStream@CProcessSubmix@@WBA@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CProcessSubmix::OnDisconnectedFromStream(
        CProcessSubmix *this,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CSubmixImpl::OnDisconnectedFromStream((CProcessSubmix *)((char *)this + 16), a2);
}
