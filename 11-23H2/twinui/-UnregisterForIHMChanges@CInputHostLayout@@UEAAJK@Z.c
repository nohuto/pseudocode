/*
 * XREFs of ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x180057CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::UnregisterForIHMChanges(CInputHostLayout *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CInputHostLayout *)((char *)this + 72), a2);
}
