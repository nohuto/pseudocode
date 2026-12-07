/*
 * XREFs of ?OnStreamStarted@CProcessSubmix@@WBA@EAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStreamStarted@CProcessSubmix@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CProcessSubmix::OnStreamStarted(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CProcessSubmix::OnStreamStarted((CProcessSubmix *)(a1 - 16), a2);
}
