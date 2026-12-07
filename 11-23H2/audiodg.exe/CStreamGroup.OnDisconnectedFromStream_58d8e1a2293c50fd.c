/*
 * XREFs of ?OnDisconnectedFromStream@CStreamGroup@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     ?OnDisconnectedFromStream@CStreamGroup@@WBI@EAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamGroup::OnDisconnectedFromStream(
        CStreamGroup *this,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CSubmixImpl::OnDisconnectedFromStream((CStreamGroup *)((char *)this + 24), a2);
}
