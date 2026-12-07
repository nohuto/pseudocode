/*
 * XREFs of ?OnStreamStopped@CProcessSubmix@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnStreamStopped@CProcessSubmix@@WBA@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CProcessSubmix::OnStreamStopped(
        CProcessSubmix *this,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CSubmixImpl::OnStreamStopped((CProcessSubmix *)((char *)this + 16), a2);
}
