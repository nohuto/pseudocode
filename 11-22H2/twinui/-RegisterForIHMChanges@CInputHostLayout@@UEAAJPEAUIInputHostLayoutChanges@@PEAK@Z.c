/*
 * XREFs of ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x180091B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::RegisterForIHMChanges(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 9, a2, a3);
}
