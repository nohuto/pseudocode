/*
 * XREFs of ?OnStreamStopped@CStreamGroup@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnStreamStopped@CStreamGroup@@WBI@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamGroup::OnStreamStopped(
        CStreamGroup *this,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CSubmixImpl::OnStreamStopped((CStreamGroup *)((char *)this + 24), a2);
}
