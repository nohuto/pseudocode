/*
 * XREFs of ?OnDisconnectedFromStream@CStreamGroup@@WBI@EAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDisconnectedFromStream@CStreamGroup@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamGroup::OnDisconnectedFromStream(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CStreamGroup::OnDisconnectedFromStream((CStreamGroup *)(a1 - 24), a2);
}
