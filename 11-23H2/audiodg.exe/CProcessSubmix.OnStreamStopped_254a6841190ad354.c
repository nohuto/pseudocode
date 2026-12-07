/*
 * XREFs of ?OnStreamStopped@CProcessSubmix@@WBA@EAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStreamStopped@CProcessSubmix@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CProcessSubmix::OnStreamStopped(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CProcessSubmix::OnStreamStopped((CProcessSubmix *)(a1 - 16), a2);
}
