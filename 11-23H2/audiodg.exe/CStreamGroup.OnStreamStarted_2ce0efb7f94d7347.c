/*
 * XREFs of ?OnStreamStarted@CStreamGroup@@WBI@EAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStreamStarted@CStreamGroup@@UEAAJPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamGroup::OnStreamStarted(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, __int64 *))
{
  return CStreamGroup::OnStreamStarted((CStreamGroup *)(a1 - 24), a2);
}
