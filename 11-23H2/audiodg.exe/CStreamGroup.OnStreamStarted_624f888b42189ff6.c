/*
 * XREFs of ?OnStreamStarted@CStreamGroup@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnStreamStarted@CStreamGroup@@WBI@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamGroup::OnStreamStarted(
        CStreamGroup *this,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CSubmixImpl::OnStreamStarted((CStreamGroup *)((char *)this + 24), a2);
}
