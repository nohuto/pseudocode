/*
 * XREFs of ?AddRef@TargetedContentActionStatics@Internal@TargetedContent@Services@Windows@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentActionStatics::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::AddRef(a1 - 40, a2);
}
