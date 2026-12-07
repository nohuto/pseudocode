/*
 * XREFs of ?OnStreamStopped@CStreamGroup@@WBI@EAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStreamStopped@CStreamGroup@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamGroup::OnStreamStopped(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CStreamGroup::OnStreamStopped((CStreamGroup *)(a1 - 24), a2);
}
