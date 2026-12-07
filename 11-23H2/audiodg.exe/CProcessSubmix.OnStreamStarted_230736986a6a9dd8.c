/*
 * XREFs of ?OnStreamStarted@CProcessSubmix@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnStreamStarted@CProcessSubmix@@WBA@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CProcessSubmix::OnStreamStarted(
        CProcessSubmix *this,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CSubmixImpl::OnStreamStarted((CProcessSubmix *)((char *)this + 16), a2);
}
