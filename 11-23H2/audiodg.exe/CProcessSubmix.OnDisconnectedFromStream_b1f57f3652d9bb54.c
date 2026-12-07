/*
 * XREFs of ?OnDisconnectedFromStream@CProcessSubmix@@WBA@EAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDisconnectedFromStream@CProcessSubmix@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CProcessSubmix::OnDisconnectedFromStream(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CProcessSubmix::OnDisconnectedFromStream((CProcessSubmix *)(a1 - 16), a2);
}
